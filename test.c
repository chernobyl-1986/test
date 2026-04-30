#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

// Clear screen function
void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

// Delay function (milliseconds)
void delay(int ms) {
#ifdef _WIN32
    Sleep(ms);
#else
    usleep(ms * 1000);
#endif
}

void showIntro() {
    const char *frames[] = {
        "      ,\n"
        "      |\\        __\n"
        "      | |      |--|\n"
        "      |/       |  |\n"
        "     /|_      () ()\n"
        "    //| \\\n"
        "   | \\|_ |\n"
        "    \\_|_/\n"
        "      |\n"
        "     @'\n",

        "      ,\n"
        "      |\\        __\n"
        "      | |      |--|             __\n"
        "      |/       |  |            |~'\n"
        "     /|_      () ()            |\n"
        "    //| \\                     ()\n"
        "   | \\|_ |\n"
        "    \\_|_/\n"
        "      |\n"
        "     @'\n",

        "      ,\n"
        "      |\\        __\n"
        "      | |      |--|             __\n"
        "      |/       |  |            |~'\n"
        "     /|_      () ()            |\n"
        "    //| \\             |\\      ()\n"
        "   | \\|_ |            | \\\n"
        "    \\_|_/            ()  |\n"
        "      |                  |\n"
        "     @'                 ()\n"
    };

    for (int i = 0; i < 3; i++) {
        clearScreen();
        printf("%s", frames[i]);
        delay(600);
    }

    delay(400);
    clearScreen();
    printf("      ,\n"
           "      |\\        __\n"
           "      | |      |--|             __\n"
           "      |/       |  |            |~'\n"
           "     /|_      () ()            |\n"
           "    //| \\             |\\      ()\n"
           "   | \\|_ |            | \\\n"
           "    \\_|_/            ()  |\n"
           "      |                  |\n"
           "     @'                 ()\n");
    printf("\n-------StreamStats-------\n");
    printf("  your music analysis Buddy\n\n");
    delay(1500);
}

int main() {
    showIntro();
    return 0;
}