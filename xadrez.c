// xadrez.c
// Simulação dos movimentos das peças de xadrez usando estruturas de repetição e recursividade
#include <stdio.h>

#define TAM_TAB 8

// Função para imprimir o tabuleiro
void imprimir_tabuleiro(int tabuleiro[TAM_TAB][TAM_TAB]) {
    for (int i = 0; i < TAM_TAB; i++) {
        for (int j = 0; j < TAM_TAB; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

// Módulo Novato: Movimentos básicos
// Torre, Bispo, Rainha
void movimentos_torre(int x, int y, int tabuleiro[TAM_TAB][TAM_TAB]) {
    // Marca a posição inicial
    tabuleiro[x][y] = 1;
    // Movimento horizontal (linha)
    for (int i = 0; i < TAM_TAB; i++) {
        if (i != y) tabuleiro[x][i] = 1;
    }
    // Movimento vertical (coluna)
    int i = 0;
    while (i < TAM_TAB) {
        if (i != x) tabuleiro[i][y] = 1;
        i++;
    }
}

void movimentos_bispo(int x, int y, int tabuleiro[TAM_TAB][TAM_TAB]) {
    tabuleiro[x][y] = 2;
    // Diagonal principal
    for (int i = 1; x + i < TAM_TAB && y + i < TAM_TAB; i++) tabuleiro[x + i][y + i] = 2;
    for (int i = 1; x - i >= 0 && y - i >= 0; i++) tabuleiro[x - i][y - i] = 2;
    // Diagonal secundária
    int i = 1;
    do {
        if (x + i < TAM_TAB && y - i >= 0) tabuleiro[x + i][y - i] = 2;
        if (x - i >= 0 && y + i < TAM_TAB) tabuleiro[x - i][y + i] = 2;
        i++;
    } while (x + i < TAM_TAB || y + i < TAM_TAB || x - i >= 0 || y - i >= 0);
}

void movimentos_rainha(int x, int y, int tabuleiro[TAM_TAB][TAM_TAB]) {
    // Rainha = Torre + Bispo
    movimentos_torre(x, y, tabuleiro);
    movimentos_bispo(x, y, tabuleiro);
    // Marca a posição inicial como 3
    tabuleiro[x][y] = 3;
}

void movimentos_cavalo(int x, int y, int tabuleiro[TAM_TAB][TAM_TAB]) {
    // Movimentos possíveis do cavalo
    int dx[] = {1, 2, 2, 1, -1, -2, -2, -1};
    int dy[] = {2, 1, -1, -2, -2, -1, 1, 2};
    tabuleiro[x][y] = 4;
    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx >= 0 && nx < TAM_TAB && ny >= 0 && ny < TAM_TAB) {
            tabuleiro[nx][ny] = 4;
        }
    }
}

// Função recursiva para marcar movimentos em linha reta (exemplo de recursividade)
void marcar_linha(int x, int y, int dx, int dy, int tabuleiro[TAM_TAB][TAM_TAB], int valor) {
    int nx = x + dx;
    int ny = y + dy;
    if (nx >= 0 && nx < TAM_TAB && ny >= 0 && ny < TAM_TAB) {
        tabuleiro[nx][ny] = valor;
        marcar_linha(nx, ny, dx, dy, tabuleiro, valor);
    }
}

void movimentos_avancados(int x, int y, int tabuleiro[TAM_TAB][TAM_TAB]) {
    // Exemplo: marca todas as linhas e diagonais usando recursividade
    marcar_linha(x, y, 1, 0, tabuleiro, 5); // para baixo
    marcar_linha(x, y, -1, 0, tabuleiro, 5); // para cima
    marcar_linha(x, y, 0, 1, tabuleiro, 5); // direita
    marcar_linha(x, y, 0, -1, tabuleiro, 5); // esquerda
    marcar_linha(x, y, 1, 1, tabuleiro, 5); // diagonal principal
    marcar_linha(x, y, -1, -1, tabuleiro, 5); // diagonal principal
    marcar_linha(x, y, 1, -1, tabuleiro, 5); // diagonal secundária
    marcar_linha(x, y, -1, 1, tabuleiro, 5); // diagonal secundária
    tabuleiro[x][y] = 5;
}

int main() {
    int tabuleiro[TAM_TAB][TAM_TAB];
    int x = 0, y = 0; // posição inicial

    // Torre
    for (int i = 0; i < TAM_TAB; i++)
        for (int j = 0; j < TAM_TAB; j++)
            tabuleiro[i][j] = 0;
    movimentos_torre(x, y, tabuleiro);
    printf("Movimentos da Torre:\n");
    imprimir_tabuleiro(tabuleiro);
    printf("\n");

    // Bispo
    for (int i = 0; i < TAM_TAB; i++)
        for (int j = 0; j < TAM_TAB; j++)
            tabuleiro[i][j] = 0;
    movimentos_bispo(x, y, tabuleiro);
    printf("Movimentos do Bispo:\n");
    imprimir_tabuleiro(tabuleiro);
    printf("\n");

    // Rainha
    for (int i = 0; i < TAM_TAB; i++)
        for (int j = 0; j < TAM_TAB; j++)
            tabuleiro[i][j] = 0;
    movimentos_rainha(x, y, tabuleiro);
    printf("Movimentos da Rainha:\n");
    imprimir_tabuleiro(tabuleiro);
    printf("\n");

    // Cavalo
    for (int i = 0; i < TAM_TAB; i++)
        for (int j = 0; j < TAM_TAB; j++)
            tabuleiro[i][j] = 0;
    movimentos_cavalo(x, y, tabuleiro);
    printf("Movimentos do Cavalo:\n");
    imprimir_tabuleiro(tabuleiro);
    printf("\n");

    // Avançado
    for (int i = 0; i < TAM_TAB; i++)
        for (int j = 0; j < TAM_TAB; j++)
            tabuleiro[i][j] = 0;
    movimentos_avancados(x, y, tabuleiro);
    printf("Movimentos Avançados (Recursivo):\n");
    imprimir_tabuleiro(tabuleiro);
    printf("\n");

    return 0;
}
