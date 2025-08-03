#include <stdio.h>
#define size 41
#define gen 20

void print_gen(int gen[]) {
	for (int i = 0; i < size; i++)
        printf("%c", gen[i] ? '*' : ' ');
    printf("\n");
}
