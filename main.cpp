#include <iostream>
#include <string>

using namespace std;

class Resource {
private:
    string name;
    int used;
    int limit;

public:
    Resource(string n, int u, int l) {
        name = n;
        used = u;
        limit = l;
    }

    void allocate(int amount) {
        if (used + amount <= limit) {
            used += amount;
            cout << amount << " units allocated successfully." << endl;
        } else {
            cout << "Allocation failed: Resource limit exceeded!" << endl;
        }
    }

    void release(int amount) {
        if (used - amount >= 0) {
            used -= amount;
            cout << amount << " units released successfully." << endl;
        } else {
            cout << "Release failed: Not enough resources in use!" << endl;
        }
    }

    void status() const {
        cout << "\n--- Resource Status ---" << endl;
        cout << "Resource Name : " << name << endl;
        cout << "Used          : " << used << endl;
        cout << "Limit         : " << limit << endl;
        cout << "Available     : " << (limit - used) << endl;
    }
};

int main() {
    Resource memory("Memory", 200, 1024);

    memory.status();

    memory.allocate(300);
    memory.status();

    memory.release(100);
    memory.status();

    memory.allocate(700); // should fail
    memory.status();

    return 0;
}
