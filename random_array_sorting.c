#include <time.h>
#include <stdlib.h>
#include <stdio.h>

// project idea: make a array consisting of random numbers, then sort them :)

int main(void) {

    const int MAX_ARRAY = 20;

    unsigned seed = (unsigned)time(NULL);
    srand(seed);

    //printf("%d", seed); prints the seed

    int array_length = rand() % MAX_ARRAY + 5;
    int random_numbers[array_length];

    printf("--------------------------\n");
    printf("how many random numbers: %d\n", array_length);
    printf("--------------------------\n");
    printf("Random number array:");
    
    for(int i = 0; i < array_length; i++) {

        random_numbers[i] = rand() % 100 + 1;
        printf("[%d]", random_numbers[i]);
    
    }
    printf("\n--------------------------\n");
    printf("\n\n");

    // next we sort them whooo
}