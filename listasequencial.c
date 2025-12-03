#include <stdio.h>

#define MAX 100

int lista[MAX];
int tamanho = 0;

void inserirPos(int valor, int pos) {
    if (tamanho == MAX) {
        printf("lista cheia\n");
        return;
    }
    if (pos < 1 || pos > tamanho + 1) {
        printf("posicao invalida\n");
        return;
    }

    for (int i = tamanho; i >= pos; i--) {
        lista[i] = lista[i - 1];
    }

    lista[pos - 1] = valor;
    tamanho++;
}

void removerPos(int pos) {
    if (tamanho == 0) {
        printf("lista vazia\n");
        return;
    }
    if (pos < 1 || pos > tamanho) {
        printf("posicao invalida\n");
        return;
    }

    for (int i = pos - 1; i < tamanho - 1; i++) {
        lista[i] = lista[i + 1];
    }

    tamanho--;
}

void mostrar() {
    printf("lista: ");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", lista[i]);
    }
    printf("\n");
}

int main() {
    inserirPos(10, 1);
    inserirPos(20, 2);
    inserirPos(15, 2);

    mostrar();

    removerPos(2);

    mostrar();

    return 0;
}
