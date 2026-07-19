#ifndef S_LIST_H
#define S_LIST_H

typedef int Ldata;

typedef struct _Node
{
    Ldata data;
    struct _Node *next;
    
} Node;

typedef struct _S_List
{
    Node *head;
    Node *tail;
    Node *cur;
    Node *before;
    int num;
} S_List;

void Linit(S_List *prelist);
void Linsert(S_List *prelist, Ldata predata);
int Lstart(S_List *prelist, Ldata *predata);
int Lnext(S_List *prelist, Ldata *predata);
Ldata Lremove(S_List *prelist);
int Lcount(S_List *prelist);

#endif