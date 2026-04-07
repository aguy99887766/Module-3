#include <iostream>
template <class Type>
struct nodeType { 
	// Template to have different types
	Type info;
	nodeType<Type>* link;
};

template <class Type>
class unorderedLinkedList {
	// Generic unordered linked list
	// Node_1 -> Node_2 -> Node_3
public:
	unorderedLinkedList() {
		first = nullptr;
		last = nullptr;
		count = 0;
	}

bool isEmptyList() const {
	return (first == nullptr);
}

protected:
	nodeType<Type>* first;
	nodeType<Type>* last;
	int count;
};

template <class Type>

class linkedQueueType : public unorderedLinkedList<Type> {
	// Linked queue that inherts from unordered linked list
	// Adds different items to the front and to the back by using a linked list
	// Can check if the queue is empty or not and cam remove items from the queue if they aren't needed
	// Only the first item and last item of the queue can be accessed
	public:
		linkedQueueType() {

			this->first = nullptr;
			queueRear = nullptr;
			this->count = 0;
		}

		bool isEmptyQueue() const {
			return (this->first == nullptr);
		}

		Type front() const {
			if (this->first != nullptr) {
				return this->first->info;
			} else {
				std::cout << "Queue is empty" << std::endl;
				exit(1);
			}
		}

		Type back() const {
			if (queueRear != nullptr) {
				return queueRear->info;
			} else {
				std::cout << "Queue is empty" << std::endl;
				exit(1);
			}
		}

		void add(const Type& element) {
			nodeType<Type>* newNode = new nodeType<Type>;
			newNode->info = element;
			newNode->link = nullptr;

			if (this->first == nullptr) {
				this->first = newNode;
				queueRear = newNode;
			} else {
				queueRear->link = newNode;
				queueRear = newNode;
			}
			this->count++;
		}

		void remove() {
			if (!isEmptyQueue()) {
				nodeType<Type>* temp = this->first;
				this->first = this->first->link;
				delete temp;
				this->count--;
				if (this->first == nullptr) {
					queueRear = nullptr;
				}
			} else {
				std::cout << "Cant delete from empty queue" << std::endl;
			}
		}

	private:
		nodeType<Type>* queueRear;
};

int main() {
	linkedQueueType<int> queue;
	// Adding Elements
	queue.add(12);
	queue.add(20);
	queue.add(50);
	queue.add(70);
	queue.add(90);

	// Testing front and back
	std::cout << "Front: " << queue.front() << std::endl;
	std::cout << "Back: " << queue.back() << std::endl;


	// Deleting Elements
	queue.remove();
	queue.remove();

	// Testing front and back
	std::cout << "Front: " << queue.front() << std::endl;
	std::cout << "Back: " << queue.back() << std::endl;
	
	// Adding random number
	queue.add(30);

	// Testing front and back
	std::cout << "Front: " << queue.front() << std::endl;
	std::cout << "Back: " << queue.back() << std::endl;
	
	// Testing if queue is empty
	std::cout << "Queue Empty: " << queue.isEmptyQueue() << std::endl;

	while (!queue.isEmptyQueue()) {
	
		queue.remove();
	}
	std::cout << "Removed all items" << std::endl;
	std::cout << "Queue Empty: " << queue.isEmptyQueue() << std::endl;

	return 0;
}
