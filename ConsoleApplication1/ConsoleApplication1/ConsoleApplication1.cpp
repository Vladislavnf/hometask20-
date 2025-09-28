#include <iostream>
using namespace std;

template <typename T>
struct Node {
    T data;
    Node* prev;
    Node* next;
    Node(T val) : data(val), prev(nullptr), next(nullptr) {}
};


template <typename T>
class DoublyLinkedList {
private:
    Node<T>* head;
    Node<T>* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}
    ~DoublyLinkedList() { clear(); }

    void addToTail(T val) {
        Node<T>* node = new Node<T>(val);
        if (!head) head = tail = node;
        else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
    }

    void print() {
        Node<T>* cur = head;
        while (cur) {
            cout << cur->data << " ";
            cur = cur->next;
        }
        cout << endl;
    }

    void clear() {
        Node<T>* cur = head;
        while (cur) {
            Node<T>* tmp = cur;
            cur = cur->next;
            delete tmp;
        }
        head = tail = nullptr;
    }

    

    
    Node<T>* Clone() {
        DoublyLinkedList<T>* copy = new DoublyLinkedList<T>();
        for (Node<T>* cur = head; cur; cur = cur->next)
            copy->addToTail(cur->data);
        return copy->head;
    }

   
    Node<T>* operator+(DoublyLinkedList<T>& other) {
        DoublyLinkedList<T>* result = new DoublyLinkedList<T>();
        for (Node<T>* cur = head; cur; cur = cur->next)
            result->addToTail(cur->data);
        for (Node<T>* cur = other.head; cur; cur = cur->next)
            result->addToTail(cur->data);
        return result->head;
    }

   
    Node<T>* operator*(DoublyLinkedList<T>& other) {
        DoublyLinkedList<T>* result = new DoublyLinkedList<T>();
        for (Node<T>* cur = head; cur; cur = cur->next) {
            for (Node<T>* o = other.head; o; o = o->next) {
                if (cur->data == o->data) {
                    result->addToTail(cur->data);
                    break;
                }
            }
        }
        return result->head;
    }
};


template <typename T>
class Queue {
private:
    DoublyLinkedList<T> list;
public:
    void Enqueue(T val) { list.addToTail(val); }
    void Dequeue() {
       
    }
    bool IsEmpty() { /* ... */ return false; }
    void Print() { list.print(); }
};


template <typename T>
class Array {
  
};
