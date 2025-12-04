#include <stdio.h>
#include <cs50.h>

int main() {
    int height;

    // gets height input from user
    do {
    height = get_int ("Height: ");
    }
    while (height < 1 || height > 8);

    // loop through each row
    for (int row = 0; row < height; row++) {
        // prints leading spaces for left
        for (int space = 0; space < height - row - 1; space++) {
            printf (" ");
        }

        // prints left blocks
        for (int hash = 0; hash <= row; hash++) {
            printf("#");
        }

        // prints space between pyramids
        printf("  ");

        // prints right hashes
        for (int hash = 0; hash <= row; hash++) {
            printf("#");
        }

        // move to next line
        printf("\n");
    }
}
