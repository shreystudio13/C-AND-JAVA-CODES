#include <stdio.h>
#include <stdlib.h>

struct node{ // self referential structure
    int info; // data part
    struct node * next;// pointer part
};

struct node * create(struct node *);
void display(struct node *);

struct node * create(struct node *start) // function to create a linked list
{
    struct node *c,*n;// c is current node and n is new node
    char ch;
    c = start;// c is pointing to start node
    while(1)
    {
        printf("Enter the info: ");
        scanf("%d",&c->info);
        printf("Do you want to continue (y/n): ");
        scanf(" %c",&ch);
        if(ch == 'y' || ch == 'Y')
        {
            n = (struct node *)malloc(sizeof(struct node));
            n->next = NULL;
            c->next = n;
            c = n;
        }
        else
        {
            break;
        }
    }
    return start;
        
    }



void display(struct node* start)// function to display the linked list
{
    struct node * c;// c is current node
    c = start;// c is pointing to start node
    while(c != NULL)
    {
        printf("%d ",c -> info);// print the info of current node
        c = c -> next;// move to next node
    }
}
int main()
{
    struct node *start;// start is pointer to first node of linked list
    start = (struct node*)malloc(sizeof(struct node));
    start -> next = NULL;
    start = create(start);// create the linked list and return the start node
    display(start);// display the linked list

     
    return 0;
}