#include <iostream>
#include <ctime>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);

main(){

    char player = getUserChoice();
    std::cout << "\nYour choice: ";
    showChoice(player);

    char computer = getComputerChoice();
    std::cout << "Computer choice: ";
    showChoice(computer);

    if (player != computer){
        std::cout << "Winner: ";
        chooseWinner(player, computer);
    }
    else{
        std::cout << "Draw";
    }

    return 0;
}

char getUserChoice(){

    char player;
    do{
        std::cout << "Rock-Paper-Scissors game!\n";
        std::cout << "*************************\n";
        std::cout << "Please choose one: \n";
        std::cout << "'r' for Rock\n";
        std::cout << "'p' for Paper\n";
        std::cout << "'s' for Scissors\n";

        std::cout << "\nEnter one: ";
        std::cin >> player;
    }while(player != 'p' && player != 'r' && player != 's');

    return player;

}
char getComputerChoice(){

    srand(time(0));
    int num = rand() % 3 + 1;

    switch (num){
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
    }
    return 0;
}

void showChoice(char choice){
    switch(choice){
        case 'r': 
            std::cout << "Rock\n";
            break;
        case 'p': 
            std::cout << "Paper\n";
            break;
        case 's': 
            std::cout << "Scissors\n";
            break;
    }
}
void chooseWinner(char player, char computer){
    
    if ((player == 'r' && computer == 's') || (player == 'p' && computer == 'r') || (player == 's' && computer == 'p')){
        std::cout << "player";
    }
    else{
        std::cout << "computer";
    }
}

