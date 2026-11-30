#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *pc = NULL;
    int i;

    pc = (char *)malloc(100 * sizeof(char));

    if (pc == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < 26; i++) {
        pc[i] = 'a' + i;
    }

    pc[i] = '\0';

    printf("%s\n", pc);

    free(pc);

    return 0;
}