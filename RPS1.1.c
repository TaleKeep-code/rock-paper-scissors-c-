#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int main(){
    bool gameexit,gamewin;
    gameexit = false;

    
    int ui,vs,counter1,counter2,exitchoice,p1,p2,p;
    ui = 5;
    vs = 1;
    exitchoice =2;

    srand(time(NULL));
    // game code
    do{
        // menu output to player
        printf("---ROCK PAPER SCISSORS---\n1.Start Game\n2.Game Rules\n3.Credits\n4.Exit\n");
        // user input menu choice check
        do{
            scanf("%d",&ui);
            if(ui<1 || ui>4){
                printf("Wrong input! Try again:\n");
            }
        }while(ui<1 || ui>4);
        
        // menu choices
        // 4. exit choice
        if(ui == 4){
            printf("Are you sure you want to EXIT?\n1.yes\n2.no\n");
            do{
                scanf(" %d",&exitchoice);
                if(exitchoice<1 || exitchoice>2){
                    printf("Wrong input! Try again:\n");
                }
            }while(exitchoice<1 || exitchoice>2);
            if(exitchoice == 1){
                gameexit = true;
            }
        }
        // 3. credits choice
        else if(ui == 3){
            printf("--Credits--\nMade by Alexandros Papamalis (Nickname:TaleKeep)\n");
            
        }
        // 2. Game rules choice
        else if (ui == 2){
            printf("--Game rules--\n1.Rock beats Scissors\n2.Scissors cut Paper\n3.Paper wraps Rock\n*Each round gives a point\n*Winner best of 3\n");
        }
        //  1. start game choice
        else if( ui == 1){
            printf("--Choose Gamemode--\n1. Player VS Player\n2. Player VS COM\n");
            do{
                scanf(" %d",&vs);
                if(vs<1 || vs>2){
                    printf("Wrong input! Try again!");
                }
            }while(vs<1 || vs>2);
            if(vs == 1){
                counter1 = 0;
                counter2 = 0;
                gamewin = false;
                do{
                    printf("Player 1 Enter choice:\n1.Rock\n2.Paper\n3.Scissors\n");
                    do{
                        scanf(" %d",&p1);
                        if(p1<1 || p1>3){
                            printf("Wrong input! Try again!");
                        }
                    }while(p1<1 || p1>3);
                    printf("Player 2 Enter choice:\n1.Rock\n2.Paper\n3.Scissors\n");
                    do{
                        scanf(" %d",&p2);
                        if(p2<1 || p2>3){
                            printf("Wrong input! Try again!");
                        }
                    }while(p2<1 || p2>3);
                    if(p1 ==1){
                        if(p2==1){
                            printf("Player 1: ROCK VS Player 2: ROCK\nTIE\n");
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                        else if(p2==2){
                            printf("Player 1: ROCK VS Player 2: PAPER\nPlayer 2 wins the round\n");
                            counter2 = counter2 + 1;
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                        else if(p2==3){
                            printf("Player 1: ROCK VS Player 2: SCISSORS\nPlayer 1 wins the round\n");
                            counter1 = counter1 + 1;
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                    }else if(p1 == 2){
                        if(p2==1){
                            printf("Player 1: PAPER VS Player 2: ROCK\nPlayer 1 wins the round\n");
                            counter1 = counter1 + 1;
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }else if(p2==2){
                            printf("Player 1: PAPER VS Player 2: PAPER\nTIE\n");
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }else if(p2==3){
                            printf("Player 1:PAPER VS Player 2: SCISSORS\nPlayer 2 wins the round\n");
                            counter2 = counter2 + 1;
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                    }
                    else if(p1==3){
                        if(p2==1){
                            printf("Player 1: SCISSORS VS Player 2: ROCK\nPlayer 1 wins the round\n");
                            counter1 = counter1 + 1;
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                        else if(p2==2){
                            printf("Player 1: SCISSORS VS Player 2: PAPER\nPlayer 2 wins the round\n");
                            counter2 = counter2 + 1;
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                        else if(p2==3){
                            printf("Player 1: SCISSORS VS Player 2: SCISSORS\nTIE\n");
                            printf("Player 1 has won:%d round(s) | Player 2 has won:%d round(s)\n",counter1,counter2);
                        }
                    }
                    if(counter1 == 3){
                        printf("Player 1 has won");
                        gamewin = true;
                    }
                    else if(counter2 == 3){
                        printf("Player 2 has won");
                        gamewin = true;
                    }
                }while(gamewin == false);
            }
            else if(vs == 2){
                counter1 = 0;
                counter2 = 0;
                gamewin = false;
                do{
                    printf("Player Enter choice:\n1.Rock\n2.Paper\n3.Scissors\n");
                    do{
                        scanf(" %d",&p);
                        if(p<1 || p>3){
                            printf("Wrong input! Try again!");
                        }
                    }while(p<1 || p>3);
                    int com = (rand() % 3) + 1;
                    if (p ==1){
                        if(com ==1){
                            printf("Player:ROCK VS COM:ROCK\nTIE\n");
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                        else if(com ==2){
                            printf("Player:ROCK VS COM:PAPER\nCOM wins the round\n");
                            counter2 = counter2 + 1;
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                        else if(com==3){
                            printf("Player:ROCK VS COM:SCISSORS\nPlayer wins the round\n");
                            counter1 = counter1 + 1;
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                    }else if(p==2){
                        if(com ==1){
                            printf("Player:PAPER VS COM:ROCK\nPlayer wins the round\n");
                            counter1 = counter1 + 1;
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                        else if(com ==2){
                            printf("Player:PAPER VS COM:PAPER\nTIE\n");
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                        else if(com==3){
                            printf("Player:PAPER VS COM:SCISSORS\nCOM wins the round\n");
                            counter2 = counter2 + 1;
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                    }else if(p==3){
                        if(com ==1){
                            printf("Player:SCISSORS VS COM:ROCK\nCOM wins the round\n");
                            counter2 = counter2 + 1;
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                        else if(com ==2){
                            printf("Player:SCISSORS VS COM:PAPER\nPlayer wins the round\n");
                            counter1 = counter1 + 1;
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                        else if(com==3){
                            printf("Player:SCISSORS VS COM:SCISSORS\nTIE\n");
                            printf("Player has won %d round(s) | COM has won %d round(s)\n",counter1,counter2);
                        }
                    }
                    if(counter1 == 3){
                        printf("Player has won");
                        gamewin = true;
                    }
                    else if(counter2 == 3){
                        printf("COM has won");
                        gamewin = true;
                    }
                }while(gamewin == false);
            }
        }
    }while(gameexit == false);
    printf("Thank you for playing!\n");
    return 0;
}