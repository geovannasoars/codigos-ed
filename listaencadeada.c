#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

No* criarLista() {
    return NULL;
}

int listaVazia(No *lista) {
    if (lista == NULL)
        return 1;
    else
        return 0;
}

int tamanhoLista(No *lista) {
    int cont = 0;
    while (lista != NULL) {
        cont++;
        lista = lista->prox;
    }
    return cont;
}

int obterElemento(No *lista, int pos) {
    int i = 1;
    while (lista != NULL && i < pos) {
        lista = lista->prox;
        i++;
    }
    if (lista == NULL)
        return -1;
    return lista->valor;
}

void modificarElemento(No *lista, int pos, int novoValor) {
    int i = 1;
    while (lista != NULL && i < pos) {
        lista = lista->prox;
        i++;
    }
    if (lista != NULL)
        lista->valor = novoValor;
}

void inserirPos(No **lista, int pos, int valor) {
    No *novo = (No*)malloc(sizeof(No));
    novo->valor = valor;
    novo->prox = NULL;

    if (pos == 1) {
        novo->prox = *lista;
        *lista = novo;
        return;
    }

    No *aux = *lista;
    int i = 1;

    while (aux != NULL && i < pos - 1) {
        aux = aux->prox;
        i++;
    }

    if (aux != NULL) {
        novo->prox = aux->prox;
        aux->prox = novo;
    }
}

void removerPos(No **lista, int pos) {
    if (*lista == NULL)
        return;

    No *aux = *lista;

    if (pos == 1) {
        *lista = aux->prox;
        free(aux);
        return;
    }

    int i = 1;
    while (aux != NULL && i < pos - 1) {
        aux = aux->prox;
        i++;
    }

    if (aux != NULL && aux->prox != NULL) {
        No *remover = aux->prox;
        aux->prox = remover->prox;
        free(remover);
    }
}

void imprimirLista(No *lista) {
    printf("Lista: ");
    while (lista != NULL) {
        printf("%d ", lista->valor);
        lista = lista->prox;
    }
    printf("\n");
}

int main() {
    No *lista = criarLista();

    inserirPos(&lista, 1, 3);
    inserirPos(&lista, 2, 11);
    inserirPos(&lista, 3, 12);
    inserirPos(&lista, 4, 22);

    imprimirLista(lista);

    int v = obterElemento(lista, 3);
    printf("Elemento da pos 3 = %d\n", v);

    modificarElemento(lista, 1, 2);
    imprimirLista(lista);

    removerPos(&lista, 2);
    imprimirLista(lista);

    printf("Tamanho: %d\n", tamanhoLista(lista));

    return 0;
}
