#include <stdio.h>
#include <string.h>

void inChuSo(int n) {
    char str[20];

    sprintf(str, "%d", n);

    printf("Cac chu so: ");
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == '-') {
            continue;
        }
        printf("%c ", str[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &n);
    inChuSo(n);

    return 0;
}
