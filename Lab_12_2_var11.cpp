#include <iostream>

using namespace std;

struct Node
{
    int data;
    Node* next;
};

// Додає елемент на початок списку
void AddFirst(Node*& head, int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

// Виводить список
void PrintList(Node* head)
{
    cout << "Список: ";
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Вставляє V2 перед кожним V1
void InsertBefore(Node*& head, int v1, int v2)
{
    Node* current = head;
    Node* prev = nullptr;

    while (current != nullptr)
    {
        if (current->data == v1)
        {
            Node* newNode = new Node;
            newNode->data = v2;
            newNode->next = current;
            if (prev == nullptr)
                head = newNode;
            else
                prev->next = newNode;
            prev = newNode;
        }
        else
            prev = current;
        current = current->next;
    }
}

int main()
{
    Node* head = nullptr;
    int n;
    cout << "Кількість елементів: ";
    cin >> n;

    cout << "Введіть елементи:\n";
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        AddFirst(head, val);
    }

    cout << "\nПочатковий список:\n";
    PrintList(head);

    int v1, v2;
    cout << "Введіть V1 та V2: ";
    cin >> v1 >> v2;

    InsertBefore(head, v1, v2);

    cout << "\nСписок після вставки:\n";
    PrintList(head);

    // Очищення
    while (head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
