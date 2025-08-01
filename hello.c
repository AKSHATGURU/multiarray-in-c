#include <stdio.h>

#define CITY 2
#define WEEK 7

int main() {
    int temperature[CITY][WEEK];
    int i, j;

    // Using nested loop to store values in a 2D array
    for (i = 0; i < CITY; ++i) {
        for (j = 0; j < WEEK; ++j) {
            printf("CITY %d, DAY %d: ", i + 1, j + 1);
            scanf("%d", &temperature[i][j]);
        }
    }

    printf("\nDisplaying values:\n\n");

    // Using nested loop to display values of a 2D array
    for (i = 0; i < CITY; ++i) {
        for (j = 0; j < WEEK; ++j) {
            printf("CITY %d, DAY %d = %d\n", i + 1, j + 1, temperature[i][j]);
        }
    }

    return 0;
}

