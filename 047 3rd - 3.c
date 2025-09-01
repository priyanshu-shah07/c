#include <stdio.h>

int main() {
    int count = 0;
    int num = 2;  // The first even number

    while (count < 10) {
        printf("%d\n", num);
        num += 2;  // Move to the next even number
        count++;
    }

    return 0;
}

