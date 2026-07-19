#include <stdio.h>
#include <stdlib.h>
#include "S_List.h"

void Linit(S_List *prelist)
{
    prelist->head = NULL;
    prelist->tail = NULL;
    prelist->cur = NULL;
    prelist->before = NULL;
    prelist->num = 0;
}

void Linsert(S_List *prelist, Ldata predata)
{
    Node *newnode = (Node*)malloc(sizeof(Node));
    newnode->data = predata;
    newnode->next = NULL;


    if(prelist->head == NULL && prelist->tail == NULL)
    {
        prelist->head = newnode;
        prelist->tail = newnode;
    }
    else
    {
        prelist->tail->next = newnode;
        prelist->tail = newnode;
        
    }
    (prelist->num)++;
}

int Lstart(S_List *prelist, Ldata *predata)
{
    if(prelist->head == NULL)
    {
        return 0;
    }
    else
    {
        prelist->cur = prelist->head;
        prelist->before = NULL;
        *predata = prelist->cur->data;
        return 1;
    }
}

int Lnext(S_List *prelist, Ldata *predata)
{
    if(prelist->cur->next == NULL)
    {
        return 0;
    }
    else
    {
        prelist->before = prelist->cur;
        prelist->cur = prelist->cur->next;
        *predata = prelist->cur->data;
        return 1;
    }
}

Ldata Lremove(S_List *prelist)
{
    Node *rempos = prelist->cur;
    Ldata remdata = prelist->cur->data;

    if(prelist->before == NULL)
    {
        prelist->head = prelist->cur->next;
    }
    else
    {
        prelist->before->next = prelist->cur->next;
    }

    if(prelist->cur == prelist->tail)
    {
        prelist->before->next = prelist->cur->next;
    }

    prelist->cur = prelist->before;
    free(rempos);
    (prelist->num)--;
    return remdata;
}

int Lcount(S_List *prelist)
{
    return prelist->num;
}