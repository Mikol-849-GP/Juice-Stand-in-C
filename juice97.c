#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    float inflation = 1.0 + (rand() % 100) / 100.0;
    printf("Welcome to Juice Stand '97!\n");
    printf("Today's inflation rate: %.2f%%\n", inflation * 100);
    printf("ASCII Orange: 🍊\n");
    printf("Customer: I wanted mango! In Comic Sans!\n");
    return 0;
}
