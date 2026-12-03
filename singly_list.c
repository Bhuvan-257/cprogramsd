#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head=NULL;

/* insert at beginning */
void insertbeginning()
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));

    if(newnode==NULL)
    {
        printf("memory allocation failed\n");
        return;
    }

    printf("enter data: ");
    scanf("%d",&newnode->data);

    newnode->next=head;
    head=newnode;

    printf("node inserted at beginning\n");
}

/* insert at end */
void insertend()
{
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));

    if(newnode==NULL)
    {
        printf("memory allocation failed\n");
        return;
    }

    printf("enter data: ");
    scanf("%d",&newnode->data);

    newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        temp=head;

        while(temp->next!=NULL)
        {
            temp=temp->next;
        }

        temp->next=newnode;
    }

    printf("node inserted at end\n");
}

/* insert at specific position */
void insertposition()
{
    struct node *newnode,*temp;
    int pos,i;

    printf("enter position: ");
    scanf("%d",&pos);

    if(pos<1)
    {
        printf("invalid position\n");
        return;
    }

    if(pos==1)
    {
        insertbeginning();
        return;
    }

    temp=head;

    for(i=1;i<pos-1 && temp!=NULL;i++)
    {
        temp=temp->next;
    }

    if(temp==NULL)
    {
        printf("invalid position\n");
        return;
    }

    newnode=(struct node*)malloc(sizeof(struct node));

    if(newnode==NULL)
    {
        printf("memory allocation failed\n");
        return;
    }

    printf("enter data: ");
    scanf("%d",&newnode->data);

    newnode->next=temp->next;
    temp->next=newnode;

    printf("node inserted at position %d\n",pos);
}

/* delete from beginning */
void deletebeginning()
{
    struct node *temp;

    if(head==NULL)
    {
        printf("list is empty\n");
        return;
    }

    temp=head;
    head=head->next;

    free(temp);

    printf("first node deleted\n");
}

/* delete from end */
void deleteend()
{
    struct node *temp,*prev;

    if(head==NULL)
    {
        printf("list is empty\n");
        return;
    }

    if(head->next==NULL)
    {
        free(head);
        head=NULL;
    }
    else
    {
        temp=head;

        while(temp->next!=NULL)
        {
            prev=temp;
            temp=temp->next;
        }

        prev->next=NULL;
        free(temp);
    }

    printf("last node deleted\n");
}

/* delete from specific position */
void deleteposition()
{
    struct node *temp,*prev;
    int pos,i;

    printf("enter position: ");
    scanf("%d",&pos);

    if(pos<1)
    {
        printf("invalid position\n");
        return;
    }

    if(head==NULL)
    {
        printf("list is empty\n");
        return;
    }

    if(pos==1)
    {
        deletebeginning();
        return;
    }

    temp=head;

    for(i=1;i<pos && temp!=NULL;i++)
    {
        prev=temp;
        temp=temp->next;
    }

    if(temp==NULL)
    {
        printf("invalid position\n");
        return;
    }

    prev->next=temp->next;
    free(temp);

    printf("node deleted from position %d\n",pos);
}

/* display linked list */
void display()
{
    struct node *temp;

    if(head==NULL)
    {
        printf("list is empty\n");
        return;
    }

    temp=head;

    printf("linked list: ");

    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }

    printf("NULL\n");
}

/* main */
int main()
{
    int choice;

    do
    {
        printf("\n--- singly linked list menu ---\n");
        printf("1. insert at beginning\n");
        printf("2. insert at end\n");
        printf("3. insert at specific position\n");
        printf("4. delete from beginning\n");
        printf("5. delete from end\n");
        printf("6. delete from specific position\n");
        printf("7. display list\n");
        printf("8. exit\n");

        printf("enter your choice: ");

        if(scanf("%d",&choice)!=1)
        {
            printf("invalid input\n");
            break;
        }

        switch(choice)
        {
            case 1:
                insertbeginning();
                break;

            case 2:
                insertend();
                break;

            case 3:
                insertposition();
                break;

            case 4:
                deletebeginning();
                break;

            case 5:
                deleteend();
                break;

            case 6:
                deleteposition();
                break;

            case 7:
                display();
                break;

            case 8:
                printf("exiting program\n");
                break;

            default:
                printf("invalid choice\n");
        }

    }while(choice!=8);

    return 0;
}