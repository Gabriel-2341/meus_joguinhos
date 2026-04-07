#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <conio.h> // Necessário para o getch()

int main() { // Alterado para int
    srand(time(NULL));
    SetConsoleOutputCP(CP_UTF8);

    char resp1, resp2;
    // p1 e p2 começam com 100
    int p1 = 100, p2 = 100, rodada = 0;
    int dado_ataque, dado_dano, i;

    printf("Player 1 - HP: [##########]\n");
    printf("Player 2 - HP: [##########]\n");
    printf("d = Defesa; a = Ataque\n\n");

    while (p1 > 0 && p2 > 0) {
        rodada++;
        printf("--- Rodada %d ---\n", rodada);

        printf("O que você faz, Player 1? (d/a): ");
        scanf(" %c", &resp1);
        printf("O que você faz, Player 2? (d/a): ");
        scanf(" %c", &resp2);

        // Dados para a rodada
        int d20_p1 = rand() % 20 + 1;
        int d20_p2 = rand() % 20 + 1;
        int dano_p1 = rand() % 20 + 1;
        int dano_p2 = rand() % 20 + 1;

        // Lógica de Combate
        if (resp1 == 'd' && resp2 == 'd') {
            printf("Ambos se defenderam. Nada acontece.\n");
        } 
        else if (resp1 == 'd' && resp2 == 'a') {
            if (d20_p2 <= 10) printf("Player 2 errou o ataque! (Dado: %d)\n", d20_p2);
            else if (d20_p2 < 20) {
                int dano_final = dano_p2 / 2; // Defesa reduz dano
                p1 -= dano_final;
                printf("Player 2 acertou! Contra sua defesa, causou %d de dano.\n", dano_final);
            } else {
                p1 -= dano_p2;
                printf("Player 2 CRÍTICO! Mesmo defendendo, você sofreu %d de dano.\n", dano_p2);
            }
        } 
        else if (resp1 == 'a' && resp2 == 'd') {
            if (d20_p1 <= 10) printf("Player 1 errou o ataque! (Dado: %d)\n", d20_p1);
            else if (d20_p1 < 20) {
                int dano_final = dano_p1 / 2;
                p2 -= dano_final;
                printf("Player 1 acertou! Contra a defesa, causou %d de dano.\n", dano_final);
            } else {
                p2 -= dano_p1;
                printf("Player 1 CRÍTICO! Causou %d de dano no Player 2.\n", dano_p1);
            }
        } 
        else { // Ambos atacam
            // Ataque P1
            if (d20_p1 > 10) {
                int mult = (d20_p1 == 20) ? 2 : 1;
                p2 -= (dano_p1 * mult);
                printf("Player 1 acertou! Dano: %d\n", dano_p1 * mult);
            } else printf("Player 1 errou!\n");

            // Ataque P2
            if (d20_p2 > 10) {
                int mult = (d20_p2 == 20) ? 2 : 1;
                p1 -= (dano_p2 * mult);
                printf("Player 2 acertou! Dano: %d\n", dano_p2 * mult);
            } else printf("Player 2 errou!\n");
        }

        // Desenhar Barras de HP
        if (p1 < 0) p1 = 0;
        if (p2 < 0) p2 = 0;

        printf("Player 1: [");
        for(i=0; i<10; i++) printf(i < p1/10 ? "#" : " ");
        printf("] (%d HP)\n", p1);

        printf("Player 2: [");
        for(i=0; i<10; i++) printf(i < p2/10 ? "#" : " ");
        printf("] (%d HP)\n\n", p2);
    }

    // Resultado Final
    if (p1 <= 0 && p2 <= 0) printf("Empate!! Ambos caíram em combate.\n");
    else if (p1 <= 0) printf("Player 2 venceu em %d rodadas!\n", rodada);
    else printf("Player 1 venceu em %d rodadas!\n", rodada);

    getch();
    return 0;
}