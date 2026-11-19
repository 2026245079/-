#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

int main() {
    int dice[5];
    int hold[5] = { 0 };
    int key;
    int count = 0;

    srand((unsigned int)time(NULL));

    for (int i = 0; i < 5; i++) {
        dice[i] = rand() % 6 + 1;
    }

    while (count < 2) {
        system("cls");
        for (int i = 0; i < 5; i++) {
            if (hold[i] == 1) {
                printf("[%d:고정] ", dice[i]);
            }
            else {
                printf("[%d] ", dice[i]);
            }
        }

        printf("\n\n");
        printf("1~5 : 주사위 고정 / 해제\n");
        printf("SPACE : 다시 굴리기\n");
        printf("남은 리롤 횟수: %d회\n", 2 - count);

        key = _getch();

        if (key >= '1' && key <= '5') {
            int idx = key - '1';
            hold[idx] = !hold[idx];
        }
        else if (key == ' ') {
            count++;
            for (int i = 0; i < 5; i++) {
                if (hold[i] == 0) {
                    dice[i] = rand() % 6 + 1;
                }
            }
        }
    }

    system("cls");
    for (int i = 0; i < 5; i++) {
        printf("[%d] ", dice[i]);
    }

    return 0;
}