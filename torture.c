#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int number;
    struct node *next;
} node;

void unload(node *list);

int main(void)
{
    node *list = NULL;

    for (int i = 10; i > 6; i--)
    {
        node *n = malloc(sizeof(node));
        if (n == NULL)
        {
            return 1;
        }

        n->number = get_int("number: ");
        n->next = NULL;

        if (list == NULL)
        {
            list = n;
        }
        else if (n->number < list->number)
        {
             n->next = list;
             list = n;
        }
        else
        {
            for (node *pre = list; pre != NULL; pre = pre->next)
            {
               if (pre->next == NULL)
               {
                 pre->next = n;
                 break;
               }

               if (n->number < pre->next-> number)
               {
                 n->next = pre->next;
                 pre->next = n;
                 break;
               }
            }
        }
    }

    for (node *pre = list; pre != NULL; pre = pre->next)
    {
        printf("%i\n", pre->number);
    {
        free(list);
    }

    void unload(node *list);
    }
    node *pre = list;
    while (pre != NULL)
    {
        node *next = pre->next;
        free(pre);
        pre = next;
    }
    return 0;
}
