#include <stdio.h>


typedef struct {
    char name[30];
    int attack;
    int defense;
    int speed;
} Card;


void printCard(Card c) {
    printf("Card: %s\n", c.name);
    printf("  Attack:   %d\n", c.attack);
    printf("  Defense:  %d\n", c.defense);
    printf("  Speed:    %d\n", c.speed);
}

int main() {
    Card card1 = {"Dragon", 90, 80, 70};
    Card card2 = {"Phoenix", 85, 75, 95};

    int choice;

    printf("------------------------------------\n\n");
    printf("|       >SUPER TRUNFO LOGIC<       |\n");
    printf("------------------------------------\n");  

    printf("Choose the attribute to compare:\n");
    printf("1 - Attack\n");
    printf("2 - Defense\n");
    printf("3 - Speed\n");
    printf("Option: ");
    scanf("%d", &choice);

    printf("\n>>>>>> Cards <<<<<<<\n");
    printCard(card1);
    printf("\n");
    printCard(card2);

    printf("\n>>>>> Result <<<<<< \n");

    switch (choice) {
        case 1:
            if (card1.attack > card2.attack)
                printf("%s wins!\n", card1.name);
            else if (card1.attack < card2.attack)
                printf("%s wins!\n", card2.name);
            else
                printf("It's a tie!\n");
            break;

        case 2:
            if (card1.defense > card2.defense)
                printf("%s wins!\n", card1.name);
            else if (card1.defense < card2.defense)
                printf("%s wins!\n", card2.name);
            else
                printf("It's a tie!\n");
            break;

        case 3:
            if (card1.speed > card2.speed)
                printf("%s wins!\n", card1.name);
            else if (card1.speed < card2.speed)
                printf("%s wins!\n", card2.name);
            else
                printf("It's a tie!\n");
            break;

        default:
            printf("Invalid option!\n");
            break;
    }

    return 0;
}
