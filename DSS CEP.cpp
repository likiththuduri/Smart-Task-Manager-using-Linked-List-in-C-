#include <iostream> 
using namespace std; 
// Node structure 
struct Task { 
    int id; 
    string name; 
    bool done; 
    Task* next; 
}; 
Task* head = NULL; 
// Add Task 
void addTask(int id, string name) { 
    Task* newTask = new Task{ id, name, false, NULL }; 
    if (head == NULL) { 
        head = newTask; 
    } else { 
        Task* temp = head; 
        while (temp->next != NULL) { 
            temp = temp->next; 
        } 
        temp->next = newTask; 
    } 
} 
// Display Tasks 
void showTasks() { 
    if (head == NULL) { 
        cout << "No tasks available\n"; 
        return; 
    } 
    Task* temp = head; 
    while (temp != NULL) { 
        cout << temp->id << " - " << temp->name; 
        cout << (temp->done ? " [Done]\n" : " [Pending]\n"); 
        temp = temp->next; 
    } 
} 
// Delete Task 

void deleteTask(int id) { 
    Task* temp = head; 
    Task* prev = NULL; 
    while (temp != NULL && temp->id != id) { 
        prev = temp; 
        temp = temp->next; 
    } 
    if (temp == NULL) { 
        cout << "Task not found\n"; 
        return; 
    } 
    if (prev == NULL) { 
        head = temp->next; 
    } else { 
        prev->next = temp->next; 
    } 
    delete temp; 
    cout << "Task deleted\n"; 
} 
// Mark Task Done 
void markDone(int id) { 
    Task* temp = head; 
    while (temp != NULL) { 
        if (temp->id == id) { 
            temp->done = true; 
            cout << "Task marked as done\n"; 
            return; 
        } 
        temp = temp->next; 
    } 
    cout << "Task not found\n"; 
} 
// Main Function 
int main() { 
    int choice, id; 
    string name; 
    while (true) { 
        cout << "\n===== TASK MANAGER =====\n";  
        cout << "1. Add Task\n"; 
        cout << "2. Delete Task\n"; 
        cout << "3. Mark Task Done\n"; 
        cout << "4. Show Tasks\n"; 
        cout << "5. Exit\n"; 
        cout << "Enter choice: "; 
        cin >> choice; 
        switch (choice) { 
            case 1: 
                cout << "Enter ID and Name: "; 
                cin >> id >> name; 
                addTask(id, name); 
                break; 
            case 2: 
                cout << "Enter ID: "; 
                cin >> id; 
                deleteTask(id); 
                break; 
            case 3: 
                cout << "Enter ID: "; 
                cin >> id; 
                markDone(id); 
                break; 
            case 4: 
                showTasks(); 
                break; 
            case 5: 
                cout << "Exiting...\n"; 
                return 0; 
            default: 
                cout << "Invalid choice\n"; 
        } 
    } 
} 
