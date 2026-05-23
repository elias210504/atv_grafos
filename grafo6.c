#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int vertice;
    int peso;
    struct No *prox;
} No;

typedef struct {
    int numVertices;
    No **listas;
} Grafo;

No* criarNo(int v, int peso) {
    No *novo = (No*) malloc(sizeof(No));

    novo->vertice = v;
    novo->peso = peso;
    novo->prox = NULL;

    return novo;
}

void inicializarGrafo(Grafo *g, int vertices) {
    g->numVertices = vertices;

    g->listas = (No**) malloc(vertices * sizeof(No*));

    for (int i = 0; i < vertices; i++) {
        g->listas[i] = NULL;
    }
}

void inserirAresta(Grafo *g, int origem, int destino, int peso) {
    No *novo = criarNo(destino, peso);

    novo->prox = g->listas[origem];
    g->listas[origem] = novo;
}

void imprimirGrafo(Grafo *g) {
    for (int i = 0; i < g->numVertices; i++) {

        printf("%d -> ", i);

        No *temp = g->listas[i];

        while (temp) {
            printf("(%d,%d) ", temp->vertice, temp->peso);
            temp = temp->prox;
        }

        printf("\n");
    }
}