#include <stdio.h>
#include <stdlib.h>
struct node {
     int info;
     struct node *next;


};
struct node *creat(struct node *start){
    struct node *n,*c;
    char ch;
    c = start;
    while(1){
        printf("Enter the info:");
        scanf("%d",&c->info);
        printf("Do you want more info to add:");
        scanf(" %c",&ch);
        if(ch=='y'||ch=='Y'){
            n = (struct node*)malloc(sizeof(struct node));
            n -> next = NULL;
            c -> next = n;
            c = n;


        }
        else{
            break;
        }

    }
    return start;
}
struct node *DelEnd(struct node *start){
    struct node *c,*prev;
    int temp;
    c = start;
    
    while(c!= NULL){
        prev = c;
        c = c -> next;
    }
        prev ->next =NULL;
        free(c);
        printf("Deletion completed:\n");
        display(start);
   
   return start;

}
void display(struct node *start){
    struct node *c;
    c = start;
    while(c!= NULL){
        
        printf("%d -> ",c->info);
        c = c->next;
    }


}

int main()
{
    char eins;
     struct node *start;
     start = (struct node *)malloc(sizeof(struct node));
     start -> next = NULL;
     start = creat(start);
     display(start);
    
    printf("\nDid you want deletion at end(y/n):\n");
    scanf(" %c",&eins);
    if(eins == 'y' || eins == 'Y')
    {
        start = DelEnd(start);
        display(start);
    }
    else if(eins == 'n' || eins == 'N')
    {
        display(start);

    }
    return 0;
}