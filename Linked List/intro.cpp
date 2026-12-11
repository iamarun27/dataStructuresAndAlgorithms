#include <iostream>
using namespace std;

class Node
{

public:
  int data;
  Node *next;

  // ctor

  Node(int val)
  {
    this->data = val;
    this->next = NULL;
  }
};

// insert at head

void InsertAtHead(int value, Node *&head, Node *&tail)
{
  // empty ll

  if (head == NULL && head == NULL)
  {
    Node *newNode = new Node(value);
    head = newNode;
    tail = newNode;
  }
  else
  {
    Node *newNode = new Node(value);
    newNode->next = head;
    head = newNode;
  }

  // return head
}

void InsertAtTail(int value, Node *&head, Node *&tail)
{
  if (head == NULL && tail == NULL)
  {
    Node *newNode = new Node(value);
    head = newNode;
    tail = newNode;
  }
  else
  {
    Node *newNode = new Node(value);
    tail->next = newNode;
    tail = newNode;
  }

  // return head;
}

// traversal

void printLinkedList(Node *head)
{
  Node *temp = head;
  while (temp != NULL)
  {
    cout << temp->data << "->";
    temp = temp->next;
  }
  cout << endl;
}

bool searchInLinkedList(int target, Node *head)
{
  Node *temp = head;
  while (temp != NULL)
  {
    if (temp->data == target)
    {
      return true;
    }
    else
    {
      temp = temp->next;
    }
  }

  return false;
}

int getLength(Node *head)
{
  int len = 0;
  Node *temp = head;
  while (temp != NULL)
  {
    len++;
    temp = temp->next;
  }
  return len;
}

void insertAtPosition(int position, int value, Node *&head, Node *&tail)
{
  if (position == 1)
  {
    InsertAtHead(value, head, tail);
    return;
  }
  int length = getLength(head);

  if (position == length + 1)
  {
    InsertAtTail(value, head, tail);
  }
  else
  {
    // node create
    Node *newNode = new Node(value);
    Node *temp = head;

    for (int i = 1; i <= position - 2; i++)
    {
      temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
  }
}

void deleteFromPosition(int position, Node *&head, Node *&tail)
{
  // invalid
  int length = getLength(head);
  if (position > length)
  {
    return;
  }
  if (head == NULL && tail == NULL)
  {
    return;
  }
  if (head == tail && position == 1)
  {
    Node *temp = head;
    head = NULL;
    tail = NULL;
    delete temp;
    return;
  }

  if (position == 1)
  {
    Node *temp = head;
    head = head->next;
    temp->next = NULL;
    delete temp;
    return;
  }
  else
  {
    Node *previous = head;
    for (int i = 1; i <= position - 2; i++)
    {
      previous = previous->next;
    }
    Node *current = previous->next;
    Node *forward = current->next;

    current->next = NULL;
    previous->next = forward;

    delete current;
  }
}
int main()
{

  // empty ll
  Node *head = NULL;
  Node *tail = NULL;
  InsertAtHead(10, head, tail);
  InsertAtHead(20, head, tail);
  InsertAtHead(30, head, tail);
  InsertAtTail(40, head, tail);

  printLinkedList(head);
  searchInLinkedList(20, head);
  searchInLinkedList(202, head);
  cout << getLength(head);
  cout << endl;

  insertAtPosition(3, 500, head, tail);
  cout << "Modified linked list\n";
  printLinkedList(head);

  deleteFromPosition(1, head, tail);
  printLinkedList(head);

  return 0;
}