#include <stdio.h>
#include <string.h>

int main(void) {
    char names[4][20] = {"Pens", "Books", "Rulers", "Erasers"};
    int quantity[4] = {8, 2, 6, 3};

    for (int i = 0; i < 3; i++) {
        int smallest = i;
        for (int j = i + 1; j < 4; j++) {
            if (quantity[j] < quantity[smallest])
                smallest = j;
        }
        if (smallest != i) {
            int temp = quantity[i];
            quantity[i] = quantity[smallest];
            quantity[smallest] = temp;

            // TODO: swap names[i] and names[smallest]
            // Hint: use char tempName[20] and strcpy().
        }
    }

    for (int i = 0; i < 4; i++)
        printf("%s: %d\n", names[i], quantity[i]);
    return 0;
}