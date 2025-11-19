#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char s[] = {'h','e','l','l','o'};
    int sSize = sizeof(s)/sizeof(s[0]);

    printf("Original string: ");
    for (int i = 0; i < sSize; i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    reverseString(s, sSize);

    printf("Reversed string: ");
    for (int i = 0; i < sSize; i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    return 0;
}

