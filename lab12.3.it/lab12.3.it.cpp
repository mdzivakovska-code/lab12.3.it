#include <iostream> 
#include <Windows.h>    

using namespace std;

struct Elem
{
    Elem* next,
        * prev;
    int info;
};

void pushBack(Elem*& first, Elem*& last, int value)
{
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->next = NULL;
    tmp->prev = last;

    if (last != NULL)
        last->next = tmp;

    last = tmp;

    if (first == NULL)
        first = tmp;
}

void printList(Elem* first) {
    Elem* curr = first;
    while (curr != NULL) {
        cout << curr->info << " ";
        curr = curr->next;
    }
    cout << endl;
}

int countElements(Elem* first, int targetValue) {
    int count = 0;
    Elem* curr = first;

    while (curr != NULL) {
        if (curr->info == targetValue) {
            count++;
        }
        curr = curr->next;
    }

    return count;
}

void clearList(Elem*& first, Elem*& last) {
    while (first != NULL) {
        Elem* temp = first;
        first = first->next;
        delete temp;
    }
    last = NULL;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL,
        * last = NULL;

    int n, value, targetValue;

    cout << "Скільки елементів додати у список? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Введіть " << i + 1 << "-й елемент: ";
        cin >> value;
        pushBack(first, last, value);
    }

    cout << "\nСтворений список: ";
    printList(first);

    cout << "\nВведіть значення інформаційного поля для пошуку: ";
    cin >> targetValue;

    int result = countElements(first, targetValue);

    cout << "Кількість елементів зі значенням " << targetValue << " дорівнює: " << result << endl;

    clearList(first, last);

    return 0;
}