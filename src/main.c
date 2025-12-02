#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 50000

int rollDice() {
    return (rand() % 6) +1; // Creates a random number between (0-5)+1
}

int main() {

    srand(time(NULL));

    int counts[13] = {0}; // A counter for each possible sum.

    for (int i = 0; i < SIZE; i++) {
        int sum = rollDice() + rollDice();
        counts[sum]++;     
    }

    for (int i = 2; i < 13; i++) {
        printf("%1d: %d\n", i, counts[i]);
    }
}