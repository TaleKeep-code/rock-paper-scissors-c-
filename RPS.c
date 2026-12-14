#include <stdio.h>
#include <stdbool.h>

int main(){
    bool game;
    game = true;
    int ui,counter1,counter2,player1,player2;
    ui = 0;
    do{
        printf("---ROCK PAPER SCISSORS---\n--menu--\n1.Start Game\n2.Game Rules\n3.Credits");
        do{
            scanf("%d",&ui);
            if(ui<1 || ui>3){
                printf("Wrong input");
            }
        }while(ui<1 || ui>3);
        if (ui==1){
            counter1 = 0;
            counter2 = 0;
            do{
                printf("Player 1 enter choice:\n1.Rock 2.Paper 3.Scissors");
                do{
                    scanf("%d",&player1);
                    if(player1<1 || player1>3){
                        printf("Wrong input");
                    }
                }while(player1<1 || player1>3);
                printf("Player 2 enter choice:\n1.Rock 2.Paper 3.Scissors");
                do{
                    scanf("%d",&player2);
                    if(player2<1 || player2>3){
                        printf("Wrong input");
                    }
                }while(player2<1 || player2>3);

                if(player1==1){
                    if(player2 ==1){
                        printf("Player 1: ROCK\nPlayer 2: ROCK\nTIE\n");
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }else if(player2 == 2){
                        printf("Player 1: ROCK\nPlayer 2: PAPER\nPlayer 2 ROUND WIN\n");
                        counter2 = counter2 + 1;
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }else{
                        printf("Player 1: ROCK\nPlayer 2: SCISSORS\nPlayer 1 ROUND WIN\n");
                        counter1 = counter1 + 1;
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }
                }else if(player1==2){
                    if(player2 ==1){
                        printf("Player 1: PAPER\nPlayer 2: ROCK\nPlayer 1 ROUND WIN \n");
                        counter1 = counter1 + 1;
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }else if(player2 == 2){
                        printf("Player 1: PAPER\nPlayer 2: PAPER\nTIE\n");
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }else{
                        printf("Player 1: PAPER\nPlayer 2: SCISSORS\nPlayer 2 ROUND WIN\n");
                        counter2 = counter2 + 1;
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }
                }else{
                    if(player2 ==1){
                        printf("Player 1: SCISSORS\nPlayer 2: ROCK\nPlayer 2 ROUND WIN \n");
                        counter2 = counter2 + 1;
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }else if(player2 == 2){
                        printf("Player 1: SCISSORS\nPlayer 2: PAPER\nPlayer 1 ROUND WIN\n");
                        counter1 = counter1 + 1;
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }else{
                        printf("Player 1: SCISSORS\nPlayer 2: SCISSORS\nTIE\n");
                        printf("Player 1 round(s) won: %d \n Player 2 round(s) won: %d \n", counter1,counter2);
                    }
                }
                if(counter1 == 3){
                    printf("Player 1 has won");
                    game = false;
                }
                else if(counter2 == 3){
                    printf("Player 2 has won");
                    game = false;
                }
            }while(game == true);
        }
        else if(ui==2){
            printf("--Game rules--\n1.Rock beats Scissors\n2.Scissors cut Paper\n3.Paper wraps Rock\n*Each round gives a point\n*Winner best of 3\n");
        }            
        else{
            printf("--Credits--\nMade by: Alexandros Papamalis (Nickname: Talekeep)\n");
        }

    }while(game==true);
    
    return 0;
}