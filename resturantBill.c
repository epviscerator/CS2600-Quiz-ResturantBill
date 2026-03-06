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
        // case 0 handle salad
        case 0:
            meal = 9.95;
            break;
        // case 1 handle soup
        case 1:
            meal = 4.55;
            break;
        // case 2 handle sandwich
        case 2:
            meal = 13.25;
            break;
        // case 3 handle pizza
        case 3:
            meal = 22.35;
            break;
    }

    // calculate tip
    tip = (meal/100)*tip;
    // calculate tax
    tax = (meal/100)*tax;
    // calculate total bill
    float total = meal + tip + tax;

    // print meal cost
    printf("Meal Cost: $%.2f\n", meal);
    // print tip amount
    printf("Tip: $%.2f\n", tip);
    // print tax amount
    printf("Tax: $%.2f\n", tax);
    // print total bill
    printf("Total: $%.2f\n", total);
    
    // echo tip amount

    return 0;

}