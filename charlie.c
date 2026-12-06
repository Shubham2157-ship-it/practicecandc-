#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

void drawGrid(int result) {
    printf("\n        NO        |        YES        \n");
    printf("                  |                   \n");

    if (result == 1) {
        printf("                / | /                 \n");
        printf("------------------+-------------------\n");
        printf("                / | /                 \n");
    } else if (result == 0) {
        printf("      \\           |           \\       \n");
        printf("------------------+-------------------\n");
        printf("      \\           |           \\       \n");
    } else {
        printf("                  |                   \n");
        printf("------------------+-------------------\n");
        printf("                  |                   \n");
    }

    printf("                  |                   \n");
    printf("       YES        |        NO         \n\n");
}

int main() {
    char question[500];
    int answer;

    srand(time(0));

    printf("============================================================\n");
    printf("                CHARLIE CHARLIE CHALLENGE (C)               \n");
    printf("============================================================\n");
    printf("Rules:\n");
    printf("1. Start the game by asking: CHARLIE CHARLIE ARE YOU THERE?\n");
    printf("2. Type to quit: charlie may i leave this game??\n");

    drawGrid(-1);

    while (1) {
        printf("Ask Charlie a yes/no question: ");

        if (fgets(question, sizeof(question), stdin) == NULL) {
            break;
        }

        question[strcspn(question, "\n")] = 0;

        if (strcmp(question, "charlie may i leave this game??") == 0 ||
            strcmp(question, "quit") == 0 ||
            strstr(question, "Stop") != NULL) {
            printf("\nCharlie says: Yyyeeeeeeeeeeessssssssssssssssssss goodbye!\n");
            drawGrid(1);
            break;
        }

        if (strlen(question) == 0) {
            continue;
        }

        answer = rand() % 2;

        printf("\n* The top pencil slowly rotates... *\n");
        drawGrid(answer);

        if (answer == 1) {
            printf(">> Charlie moved to: YES <<\n\n");
        } else {
            printf(">> Charlie moved to: NO <<\n\n");
        }
    }

    return 0;
}