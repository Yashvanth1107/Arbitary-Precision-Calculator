#include "apc.h"

void print_res(Dlist *headR)
{
    if (headR == NULL)
    {
        return;
    }

    while (headR != NULL)
    {
        printf("%d", headR->data);
        headR = headR->next;
    }
    printf("\n");
}