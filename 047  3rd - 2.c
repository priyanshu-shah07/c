#include <stdio.h>

int main() {
int i, num = 1;
    // start with 1 (first odd number)

    printf("first 10 odd number numbera;\n");
    for(i = 1; i <= 10; i++) {
        printf("%d\n" , num);
        num += 2;
        // move to the next odd number
    }

    return 0;
}
