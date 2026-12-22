#include <stdio.h>

int hi() {
    printf("hello\n");
    return 0;
}

int add(int a, int b) {
    return a + b;
}

int main() {
    int result = add(3, 5);
    printf("result = %d\n", result);
}


