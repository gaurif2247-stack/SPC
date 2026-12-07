#include <stdio.h>
int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 2) {
            continue; // Skip 2
        }
        if (i == 5) {
            goto skip_to_end; // Jump to label
        }
        if (i == 8) {
            break; // Exit loop completely
        }
        printf("%d ", i);
    }
skip_to_end:
    printf("\nReached end/label.\n");
    return 0;
}
