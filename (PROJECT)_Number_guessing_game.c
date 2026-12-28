#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

#define CYAN    "\033[36m"
#define YELLOW  "\033[33m"
#define GREEN   "\033[32m"
#define MAGENTA "\033[35m"
#define RED     "\033[31m"
#define RESET   "\033[0m"

static void clear_input_line(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

static int read_integer(int *out_value) {
    int status = scanf("%d", out_value);
    if (status == EOF) {
        return -1;
    }
    if (status != 1) {
        clear_input_line();
        return 0;
    }
    clear_input_line();
    return 1;
}

static void play_round(void) {
    int secret = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    printf(GREEN "         Welcome to the world of Guessing Numbers\n\n" RESET);

    while (1) {
        printf("  Please enter your Guess between (1 to 100): ");
        fflush(stdout);

        int res = read_integer(&guess);
        if (res == -1) {
            printf("\n" YELLOW "  Input closed. Thanks for playing!\n" RESET);
            return;
        }
        if (res == 0 || guess < 1 || guess > 100) {
            printf(RED "  Invalid input! Please enter a whole number between 1 and 100.\n\n" RESET);
            continue;
        }

        attempts++;

        if (guess < secret) {
            printf(CYAN "\t\t  Guess a larger number.\n\n" RESET);
        } else if (guess > secret) {
            printf(CYAN "\t\t  Guess a smaller number.\n\n" RESET);
        } else {
            printf(YELLOW "\n  Congratulations! You guessed it in %d attempt%s.\n" RESET,
                   attempts, attempts == 1 ? "" : "s");
            break;
        }
    }
}

int main(void) {
    srand((unsigned int)time(NULL));

    while (1) {
        play_round();

        printf("\n  Play again? (y/n): ");
        fflush(stdout);

        int ch = getchar();
        if (ch == EOF) {
            break;
        }
        if (ch != '\n') {
            clear_input_line();
        }
        if (tolower(ch) != 'y') {
            break;
        }
        printf("\n");
    }

    printf(YELLOW "\n            BYE BYE, Thanks for Playing.\n" RESET);
    printf(MAGENTA "       DEVELOPED BY SAFIN (COPYRIGHT: KGCoding).\n" RESET);

    return 0;
}
