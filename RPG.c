#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	srand(time(NULL));
	SetConsoleOutputCP(CP_UTF8);
	char resp1, resp2;
	int p1 = 100, p2 = 100, dado1, dado2, dado3, dado4, dano1, dano2, rodada = 0;
	printf("Player 1 - HP: 100\n");
	printf("Player 2 - HP: 100\n");
	printf("d = Defesa; a = Ataque\n");
	while (p1 > 0 && p2 > 0){
		rodada = rodada + 1;
		dado1 = rand() % 20 + 1;
		dado2 = rand() % 20 + 1;
		dado3 = rand() % 20 + 1;
		dado4 = rand() % 20 + 1;
		printf("Rodada %d\n", rodada);
		printf("O que você faz, player 1? (d/a)\n");
		scanf(" %c", &resp1);
		printf("O que você faz, player 2? (d/a)\n");
		scanf(" %c", &resp2);
		if(resp1 == 'd' && resp2 == 'd'){
			printf("Nada acontece.\n");
		}else if(resp1 == 'd' && resp2 == 'a'){
			dano1 = dado1 / 2;
			if (dado4 <= 10){
				printf("Player 2 errou o ataque! Você tirou %d no dado.\n", dado4);
			}else{
				p1 = p1 - dano2;
				printf("Player 2 acertou o ataque, tirando %d no dado! Ele deu %d pontos de HP.\n", dado4, dano2);
			}
			if(p1 < 0){
			p1 = 0;
			}
			if(p2 < 0){
			p2 = 0;
			}
			printf("Player 1 - HP: %d.\n", p1);
			printf("Player 2 - HP: %d.\n", p2);
		}else if(resp1 == 'a' && resp2 == 'd'){
			dano2 = dado2 / 2;
			if (dado3 <= 10){
				printf("Player 1 errou o ataque! Tirou %d no dado!\n", dado3);
			}else{
				p2 = p2 - dano1;
				printf("Player 1 acertou o ataque, tirando %d no dado! Ele deu %d pontos de HP.\n", dado3, dano1);
			}
			if(p1 < 0){
			p1 = 0;
			}
			if(p2 < 0){
			p2 = 0;
			}
			printf("Player 1 - HP: %d.\n", p1);
			printf("Player 2 - HP: %d.\n", p2);
		}else{
		if (dado3 <= 10){
				printf("Player 1 errou o ataque! Tirou %d no dado!\n", dado3);
			}else{
				p2 = p2 - dado1;
				printf("Player 1 acertou o ataque, tirando %d no dado! Ele deu %d pontos de HP.\n", dado3, dado1);
			}
		if (dado4 <= 10){
				printf("Player 2 errou o ataque! Tirou %d no dado!\n", dado4);
			}else{
				p1 = p1 - dado2;
				printf("Player 2 acertou o ataque, tirando %d no dado! Ele deu %d pontos de HP.\n", dado4, dado2);
			}
			if(p1 < 0){
			p1 = 0;
			}
			if(p2 < 0){
			p2 = 0;
			}
			printf("Player 1 - HP: %d.\n", p1);
			printf("Player 2 - HP: %d.\n", p2);
		}
	}
	if (p1 == 0){
		printf("Player 2 venceu o jogo!");
	}else if (p2 == 0){
		printf("Player 1 venceu o jogo!");
	}else{
		printf("Empate!!");
	}
	getch();
}