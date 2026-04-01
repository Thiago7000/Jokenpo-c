#include <stdio.h>
#include  <stdlib.h>
#include <time.h>

int main (){

int escolhaj, escolhac, escolha, regras;
srand (time(0));

printf ("*** Jogo jokenpo ***\n");
printf ("Escolha uma opcao\n");
printf ("1. Jogar\n");
printf ("2. Regras\n");
printf ("Escolha:");
scanf ("%d", &escolha);


switch (escolha)
{
case 1:
       printf ("Bem vindo, escolha seu elemento:\n");
       printf ("1. Pedra\n");
       printf ("2. Papel\n");
       printf ("3. Tesoura\n");
       printf ("Escolha:");
       scanf ("%d", &escolhaj);


       escolhac = rand () % 3 + 1;

       switch (escolhaj)
      {
       case 1:  
              printf ("Jogador: Pedra - ");
       break;
       case 2:  
              printf ("Jogador: Papel - ");
       break;
       case 3:  
              printf ("Jogador: Tesoura - ");
       break;
       default: 
               printf ("Opcao invalida\n");
       break;
       }

       switch (escolhac)
       {
       case 1:  
              printf ("Computador: Pedra\n");
       break;
       case 2:  
              printf ("computador: Papel\n");
       break;
       case 3:  
              printf ("Computador: Tesoura\n");
       break;
       }

       if (escolhaj == escolhac)
       { printf ("Empate!");    
       } else if ((escolhaj == 1) && (escolhac == 3)||    
                  (escolhaj == 2) && (escolhac == 1 )||
                  (escolhaj == 3) && (escolhac == 2))
      {
       printf ("### Voce ganhou!!!, parabens!!! ###\n");   
       } else {
               printf ("### Voce perdeu! ###\n");
              }
break;
case 2:
       printf ("Regras:\n");    
       printf ("1. Regras do jogo em si\n");
       printf ("2. Regras do jogo no programa\n");
       scanf ("%d", &regras);

       switch (regras)
       {
       case 1:
              printf ("No jogo jokenpo, cada um dos tres elementos perde pra um e ganha do outro, ");
              printf ("sobre os elementos, eles sao: *PEDRA* que ganha da *TESOURA*, ");
              printf ("*PAPEL* que ganha da *PEDRA*, e *TESOURA* que ganha do *PAPEL*, ");
              printf ("no jogo 2 jogadores se enfrentam, usando as maos, cada um escolhe ");
              printf ("seu elemento ao mesmo tempo.\n");
              printf("OBS: Caso escolham o mesmo elemento sera empate.");
       break;
       case 2:
              printf ("No programa, ao voce escolher o que voce quer usar entres os 3 elementos, ");
              printf ("o programa ira sortear um aleatorio para o computador, e assim como voce pode ver na ");
              printf ("1 regra, dependendo do seu elemento e o do computador voce ira ganhar, perder ou empatar.\n");
        }
break;
default:
printf ("Opcao invalida!\n");
break;
}



printf ("Eu te amo Quezia!");


return 0;








}