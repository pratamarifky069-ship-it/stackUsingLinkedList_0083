#include <iostream>

using namespace std;

class Node // class untuk node linked list
{
public:
    int data;
    Node *next; // pointer node *next

    Node()  // constructor node
    {
        next = NULL;
    }
};

// stack class untuk operasi push pop peek
class stack
{
private:
    Node *top;  // pointer top stack

public:
    stack() // constructor stack
    {
        top = NULL;
    }
    int push(int value) // fungsi push data
    {
        Node *newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << "Nilai push: " << value << endl;
        return value;
    }

    void pop()  // fungsi pop data
    {
        if (isEmpty())
        {
            cout << "Stack is empty." << endl;
        }

        Node *temp = top;
        top = top->next;
        cout << "Nilai yang dihapus: " << top->data << endl;
    }

    void peek() // fungsi melihat data teratas
    {
        if (top == NULL)
        {
            cout << "Stack kosong." << endl;
        }
        else
        {
            Node *current = top;
            while (current != NULL)
            {
                cout << current->data << " " << endl;
                current = current->next;
            }
            cout << endl;
        }
    }

    bool isEmpty()  // fungsi cek stack kosong
    {
        return top == NULL;
    }
};

int main()  // fungsi utama program
{
    stack stack;

    int choice = 0;
    int value;

    while (choice != 5)
    {

        cout << "1.push\n";
        cout << "2.pop\n";
        cout << "3.peek\n";
        cout << "4.Exit\n";
        cout << "Masukkan pilihanmu: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Masukkan nilai: ";
            cin >> value;
            stack.push(value);
            break;
        case 2:
            if (!stack.isEmpty())
            {
                stack.pop();
            }
            else
            {
                cout << "Stack is empty. Cannot pop." << endl;
            }
            break;
        case 3:
            if (!stack.isEmpty())
            {
                stack.peek();
            }
            else
            {
                cout << "Stack is empty. No top value." << endl;
            }
            break;

        case 4:
            cout << "Program selesai." <<endl;
            break;
        default:
            cout << "Pilihan tidak valid. Coba lagi." << endl;
            break;
        }
        cout << endl;
    }
    return 0;
};
// program stack linked list selesai