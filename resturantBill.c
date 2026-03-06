#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char *argv[]) {

    float tip = atof(argv[1]);
    float tax = atof(argv[2]);
    float meal;

    // random method, with a range of 1-4
    srand(time(0));

    int R = 3;
    int random = rand() % (R + 1);
    
    // switch statement
    switch (random) {
        // case 0
            // handle salad
        case 0:
            meal = 9.95;
        // case 1
            // handle soup
        case 1:
            meal = 4.55;

        // case 2
            // handle sandwich
        case 2:
            meal = 13.25;

        // case 3
            // handle pizza
        case 3:
            meal = 22.35;
        
    }

    // print meal cost
    printf("Meal Cost: $%.2f\n", meal);
    // print tax amount
    printf("Tax: $%.2f\n", tax);
    // print tip amount
    printf("Tip: $%.2f\n", tip);
    // echo tip amount

    // return 0

}