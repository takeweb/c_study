#include <stdio.h>

/* 
 * 1.5.3 入力の行数をカウント
 */
int main() {
    int c, nl;
    nl = 0;
    while ((c = getchar()) != EOF) {
        if (c == '\n') {
            ++nl;
        }
    }
    printf("Line Count: %d\n", nl);
}
