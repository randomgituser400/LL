#include <iostream>
using namespace std;

template<typename T, int MAX = 10>
class Deque {
    T arr[MAX]{};
    int frontIndex = -1;
    int rearIndex = -1;

public:
    Deque() = default;

    bool isEmpty() {
        return frontIndex == -1;
    }

    bool isFull() {
        return rearIndex == MAX - 1;
    }

    void push_rear(T item) {
        if (isFull()) {
            cout << "deque doludur" << endl;
            return;
        }

        if (isEmpty()) {
            frontIndex = rearIndex = 0;
        }
        else {
            rearIndex++;
        }

        arr[rearIndex] = item;
    }

    void pop_front() {
        if (isEmpty()) {
            cout << "deque boşdur" << endl;
            return;
        }

        if (frontIndex == rearIndex) {
            frontIndex = rearIndex = -1;
        }
        else {
            frontIndex++;
        }
    }

    T front() {
        return arr[frontIndex];
    }

    T rear() {
        return arr[rearIndex];
    }
};
int main() {

    Deque<int> d;

    d.push_rear(10);
    d.push_rear(20);
    d.push_rear(30);

    cout << "Front: " << d.front() << endl;
    cout << "Rear: " << d.rear() << endl;

    d.pop_front();

    cout << "Popdan sonra front: " << d.front() << endl;
}
