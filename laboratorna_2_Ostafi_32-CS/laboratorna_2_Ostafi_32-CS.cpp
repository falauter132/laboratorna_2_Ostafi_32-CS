#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>

using namespace std;

class Node {
public:
    double data;
    Node* next;

    Node(double val) {
        data = val;
        next = nullptr;
    }
};

class List {
    Node* head;

public:
    List() {
        head = nullptr;
    }

    ~List() {
        Node* curr = head;
        while (curr) {
            Node* temp = curr;
            curr = curr->next;
            delete temp;
        }
    }

    void addElement(double val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
        }
        else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void reverseList() {
        Node* prev = nullptr;
        Node* curr = head;
        Node* next = nullptr;

        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    void show() {
        if (!head) {
            cout << "Pusto" << endl;
            return;
        }
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    void createSorted(int n) {
        vector<double> v;
        for (int i = 0; i < n; i++) {
            v.push_back((rand() % 500) / 7.0);
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < v.size(); i++) {
            addElement(v[i]);
        }
    }
};

int main() {
    srand(time(0));
    List myL;
    int ch;
    int n;

    while (true) {
        cout << "1 - Create list" << endl;
        cout << "2 - Show list" << endl;
        cout << "3 - Reverse (Task)" << endl;
        cout << "4 - Exit" << endl;
        cout << "-> ";
        cin >> ch;

        if (ch == 1) {
            cout << "N: ";
            cin >> n;
            myL.createSorted(n);
        }
        else if (ch == 2) {
            myL.show();
        }
        else if (ch == 3) {
            myL.reverseList();
            cout << "Done" << endl;
        }
        else if (ch == 4) {
            break;
        }
    }

    return 0;
}

//2//////////////////////////////////////////////////////////////////
/*
#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
*/

using namespace std;

template <typename T>
class Node {
public:
    T data;
    Node* next;

    Node(T val) {
        data = val;
        next = nullptr;
    }
};

template <typename T>
class List {
    Node<T>* head;

public:
    List() {
        head = nullptr;
    }

    ~List() {
        Node<T>* curr = head;
        while (curr) {
            Node<T>* temp = curr;
            curr = curr->next;
            delete temp;
        }
    }

    void addElement(T val) {
        Node<T>* newNode = new Node<T>(val);
        if (!head) {
            head = newNode;
        }
        else {
            Node<T>* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void reverseList() {
        Node<T>* prev = nullptr;
        Node<T>* curr = head;
        Node<T>* next = nullptr;

        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    void show() {
        if (!head) {
            cout << "Pusto" << endl;
            return;
        }
        Node<T>* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    void createSorted(int n) {
        vector<T> v;
        for (int i = 0; i < n; i++) {
            v.push_back((T)((rand() % 500) / 7.0));
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < v.size(); i++) {
            addElement(v[i]);
        }
    }
};

int main() {
    List<double> myL;
    int ch;
    int n;

    while (true) {
        cout << "1 - Create list" << endl;
        cout << "2 - Show list" << endl;
        cout << "3 - Reverse (Task)" << endl;
        cout << "4 - Exit" << endl;
        cout << "-> ";
        cin >> ch;

        if (ch == 1) {
            cout << "N: ";
            cin >> n;
            myL.createSorted(n);
        }
        else if (ch == 2) {
            myL.show();
        }
        else if (ch == 3) {
            myL.reverseList();
            cout << "Done" << endl;
        }
        else if (ch == 4) {
            break;
        }
    }

    return 0;
}

//3//////////////////////////////////////////////////////////////////////////

/*
#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
*/

using namespace std;

class Node {
public:
    double data;
    Node* next;

    Node(double val) {
        data = val;
        next = nullptr;
    }
};

class BaseList {
public:
    virtual void show() = 0;
    virtual void reverseList() = 0;
    virtual ~BaseList() {}
};

class MyList : public BaseList {
    Node* head;

public:
    MyList() {
        head = nullptr;
    }

    ~MyList() {
        Node* curr = head;
        while (curr) {
            Node* temp = curr;
            curr = curr->next;
            delete temp;
        }
    }

    void addElement(double val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
        }
        else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void reverseList() override {
        Node* prev = nullptr;
        Node* curr = head;
        Node* next = nullptr;

        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    void show() override {
        if (!head) {
            cout << "Pusto" << endl;
            return;
        }
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    void createSorted(int n) {
        vector<double> v;
        for (int i = 0; i < n; i++) {
            v.push_back((rand() % 500) / 7.0);
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < v.size(); i++) {
            addElement(v[i]);
        }
    }
};

int main() {
    BaseList* ptr;
    MyList obj;
    ptr = &obj;

    int ch;
    int n;

    while (true) {
        cout << "1 - Create list" << endl;
        cout << "2 - Show list" << endl;
        cout << "3 - Reverse" << endl;
        cout << "4 - Exit" << endl;
        cout << "-> ";
        cin >> ch;

        if (ch == 1) {
            cout << "N: ";
            cin >> n;
            obj.createSorted(n);
        }
        else if (ch == 2) {
            ptr->show();
        }
        else if (ch == 3) {
            ptr->reverseList();
            cout << "Done" << endl;
        }
        else if (ch == 4) {
            break;
        }
    }

    return 0;
}