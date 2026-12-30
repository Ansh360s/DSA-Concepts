#include <stdio.h>
#include <stdlib.h>

struct link_list
{
    int data;
    struct link_list *next;
};

typedef struct link_list node;

node *start;
int num;

void create(node *);
void display(node *);

int main()
{
    int ch;

    start = (node *)malloc(sizeof(node));

    do
    {
        printf("\nPress 1 for Create");
        printf("\nPress 2 for Display");
        printf("\nPress 0 for Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                create(start);
                break;

            case 2:
                if(num == 0)
                    printf("\nList is empty");
                else
                {
                    printf("\nCreated list is as follows:\n");
                    display(start);
                }
                break;

            default:
                ch = 0;
        }

    }while(ch != 0);

    return 0;
}

void create(node *ptr)
{
    int ch;
    num = 0;

    do
    {
        printf("\nInput the value of node %d: ", num+1);
        scanf("%d", &ptr->data);

        printf("\nFor continue press 1: ");
        scanf("%d", &ch);

        if(ch == 1)
        {
            ptr->next = (node *)malloc(sizeof(node));
            ptr = ptr->next;
        }

        num++;

    }while(ch == 1);

    ptr->next = NULL;

    printf("\nTotal nodes = %d", num);
}

void display(node *ptr)
{
    while(ptr != NULL)
    {
        printf(" %d", ptr->data);
        ptr = ptr->next;
    }
}
