#include <iostream>


class Queue {
private:
	int* array;
	int front;
	int rear;
	int size;
public:

	Queue(int size) {
		size = size;
		array = new int[size];
		front = 0;
		rear = 0;

	}

	~Queue() {
		delete[] array;
	}

	bool empty() {
		return front == rear;
	}

	bool full() {
		return (rear + 1) % size == front;
	}

	void add(int value) {
		if (full()) {
			std::cout << "Can't add value as the queue is full" << std::endl;
		}

		array[rear] = value;
		rear = (rear + 1) % size;
	}

	int remove() {
		if (empty()) {
			std::cout << "Can't remove value, queue is empty" << std::endl;
			return -1;
		}

		int value = array[front];
		front = (front + 1) % size;
		return value;
	}

	int peak() {
		if (empty()) {
			std::cout << "Queue is empty" << std::endl;
			return -1;
		}

		return array[front];

	}

	void display() {
		if (empty()) {
			std::cout << "Queue is empty" << std::endl;
			return;
		}

		std::cout << "Elements: " << std::endl;

		int i = front;
		while (i != rear) {
			std::cout << array[i] << std::endl;
			i = (i + 1) % size;

		}
	}



};


int main() {

	Queue q(5);

	q.add(3);
	q.add(5);
	q.add(8);
	q.add(2);
	q.remove();
	q.add(6);
	q.add(0);
	std::cout << "Peaking" << std::endl;
	std::cout << q.peak() << std::endl;
	q.display();

	return 0;
}
