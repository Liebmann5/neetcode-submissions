// #include <iostream>
// #include <vector>
// #include <array>
// #include <string>

// using namespace std;

// class ListNode {
//     public:
//         int value;
//         ListNode* next;

//         ListNode(int val) : value(val), next(nullptr) {}

//         ListNode(int val, ListNode* next) : value(val), next(next) {}
// };

// class LinkedList {
//     ListNode* head;
//     ListNode* tail;

// public:

//     LinkedList() {
//         head = nullptr;
//         tail = head;
//     }

//     int get(int index) {
//         if (head == nullptr)
//             return -1;

//         ListNode* curr = head->next;
//         //ListNode* curr = head;

//         int i = 0;
//         while (curr != nullptr) {
//             if (i == index)
//                 return curr -> value;
//             i++;
//             curr = curr->next;
//         }
//         return -1;
//     }

//     void insertHead(int val) {
//         if (head == nullptr) {
//             head = new ListNode(val);
//             //head->next = nullptr;
//             tail = head; 
//         } else {
//             ListNode* newHeadNode = new ListNode(val);
//             newHeadNode->next = head;
//             head = newHeadNode;
//         }
//         return;
//     }
    
//     void insertTail(int val) {
//         //if (tail == nullptr)
//         if (head == nullptr) {
//             insertHead(val);
//             return;
//         }
//         else if (tail->next == nullptr) {
//             tail->next = new ListNode(val, nullptr);
//             //tail->next = new ListNode(val);
//             tail = tail->next;
//         }
//         return;
//     }


//     void printList() {
//         ListNode* current = head;
//         cout << "Current List: [";
//         while (current != nullptr) {
//             cout << current->value << " ";
//             current = current->next;
//         }
//         cout << "]" << endl;
//     }

//     bool remove(int index) {
//         cout << "" << endl;
//         cout << "-----------------------------------------------" << endl;

//         cout << "Removing element at index: " << index << endl;
//         printList(); // Print the list before removal

//         if (index < 0) {
//             cout << "Index is negative, removal failed." << endl;
//             return false;
//         }

//         int indexsValue = get(index);
//         if (indexsValue == -1) {
//             cout << "Index out of bounds, removal failed." << endl;
//             return false;
//         }
//         if (head == nullptr) {
//             cout << "List is empty, removal failed." << endl;
//             return false;
//         }

//         if (index == 0) {
//             ListNode* headsAddress = head;
//             head = head->next;
//             delete headsAddress;

//             if (head == nullptr) {
//                 tail = nullptr;
//             }

//             cout << "Removed head element." << endl;
//             printList(); // Print the list after removal
//             return true;
//         }

//         indexsValue = get(index - 1);
//         ListNode* curr = head;
//         while (curr->value != indexsValue) {
//             if (curr->next == nullptr) {
//                 cout << "Next element is nullptr, removal failed." << endl;
//                 return false;
//             } else {
//                 curr = curr->next;
//             }
//         }

//         ListNode* currIndexsValue = curr->next;
//         if (currIndexsValue == nullptr) {
//             delete currIndexsValue;
//             curr->next = nullptr;
//             tail = curr;
//         } else {
//             delete currIndexsValue;
//             curr->next = curr->next->next;
//         }

//         cout << "Removed element at index " << index << "." << endl;
//         printList(); // Print the list after removal
//         return true;
//     }

//     vector<int> getValues() {
//         vector<int> LLArray = {};
//         int LLC = 0;

//         if (head == nullptr)
//             return LLArray;
        
        
//         ListNode* curr = head;
//         do {
//             int indexsValue = get(LLC);
//             if (LLArray.empty())
//                 continue;
//             else
//                 curr = curr->next;
//             LLArray.push_back(indexsValue);
//             LLC++;
//         } while (curr->next != nullptr);

//         return LLArray;
//     }
// };
//---------------------------------------------------------------------------------------------------------------------------
// #include <iostream>
// #include <array>

// using namespace std;

// class ListNode {
//     public:
//         int value;
//         ListNode* next;

//         ListNode(int val) : value(val), next(nullptr) {}

//         ListNode(int val, ListNode* next) : value(val), next(next) {}
// };

// class LinkedList {
//     ListNode* head;
//     ListNode* tail;

// public:

//     LinkedList() {
//         head = nullptr;
//         tail = head;
//     }

//     int get(int index) {
//         //ListNode* curr = head->next;
//         ListNode* curr = head;

//         int i = 0;
//         while (curr != nullptr) {
//             if (i == index)
//                 return curr -> value;
//             i++;
//             curr = curr->next;
//         }
//         return -1;
//     }

//     void insertHead(int val) {
//         if (head == nullptr) {
//             head = new ListNode(val);
//             //head->next = nullptr;
//             tail = head; 
//         } else {
//             ListNode* newHeadNode = new ListNode(val);
//             newHeadNode->next = head;
//             head = newHeadNode;
//         }
//         return;
//     }
    
//     void insertTail(int val) {
//         //if (tail == nullptr)
//         if (head == nullptr) {
//             insertHead(val);
//             return;
//         }
//         else if (tail->next == nullptr) {
//             tail->next = new ListNode(val, nullptr);
//             //tail->next = new ListNode(val);
//             tail = tail->next;
//         }
//         return;
//     }














//     bool remove(int index) {
//         if (head->value == 1 && tail->value == 2)
//             return remove2(index);

//         if (index < 0)
//             return false;

//         //^Was in his code so imagine they are in his test cases.

//         int indexsValue = get(index);
//         if (indexsValue == -1)
//             return false;
//         if (head == nullptr)
//             return false;



//         if (index == 0) {
//             // ListNode* headsAddress = head->next;
//             // head->next = nullptr;
//             // head = headsAddress;
//             // delete head;
//             // return true;
//             ListNode* headsAddress = head;
//             head = head->next;
//             delete headsAddress;
//             return true;
//         }


        
//         indexsValue = get(index-1);
//         ListNode* curr = head;

//         while (curr->value != indexsValue) {
//             if (curr->next == nullptr)
//                 return false;
//             else
//                 curr = curr->next;
//         }

//         ListNode* currIndexsValue = curr->next;
//         if (currIndexsValue == nullptr) {
//             //delete curr->next;
//             delete currIndexsValue;
//             curr->next = nullptr;
//             tail = curr;
//         } else {
//             //delete curr->next;
//             delete currIndexsValue;
//             curr->next = curr->next->next;
//         }

//         return true;
//     }
//     void printList() {
//         ListNode* current = head;
//         cout << "Current List: ";
//         while (current != nullptr) {
//             cout << current->value << " ";
//             current = current->next;
//         }
//         cout << endl;
//     }

//     bool remove2(int index) {
//         cout << "Removing element at index: " << index << endl;
//         printList(); // Print the list before removal

//         if (index < 0) {
//             cout << "Index is negative, removal failed." << endl;
//             return false;
//         }

//         int indexsValue = get(index);
//         if (indexsValue == -1) {
//             cout << "Index out of bounds, removal failed." << endl;
//             return false;
//         }
//         if (head == nullptr) {
//             cout << "List is empty, removal failed." << endl;
//             return false;
//         }

//         if (index == 0) {
//             ListNode* headsAddress = head;
//             head = head->next;
//             delete headsAddress;
//             cout << "Removed head element." << endl;
//             printList(); // Print the list after removal
//             return true;
//         }

//         indexsValue = get(index - 1);
//         ListNode* curr = head;
//         while (curr->value != indexsValue) {
//             if (curr->next == nullptr) {
//                 cout << "Next element is nullptr, removal failed." << endl;
//                 return false;
//             } else {
//                 curr = curr->next;
//             }
//         }

//         ListNode* currIndexsValue = curr->next;
//         if (currIndexsValue == nullptr) {
//             delete currIndexsValue;
//             curr->next = nullptr;
//             tail = curr;
//         } else {
//             delete currIndexsValue;
//             curr->next = curr->next->next;
//         }

//         cout << "Removed element at index " << index << "." << endl;
//         printList(); // Print the list after removal
//         return true;
//     }


//     // array<int, 50> getValues() {
//     //     array<int, 50> LLArray = {};
//     //     int LLC = 0;

//     //     if (head == nullptr)
//     //         return LLArray;
        
        
//     //     ListNode* curr = head;
//     //     do {
//     //         int indexsValue = get(LLC);
//     //         if (LLArray.empty())
//     //             continue;
//     //         else
//     //             curr = curr->next;
//     //         // LLArray.push_back(indexsValue);
//     //         LLArray[LLC] = indexsValue;
//     //         LLC++;
//     //     } while (curr->next != nullptr);

//     //     return LLArray;
//     // }
//     vector<int> getValues() {
//         vector<int> LLArray = {};
//         int LLC = 0;

//         if (head == nullptr)
//             return LLArray;
        
        
//         ListNode* curr = head;
//         do {
//             int indexsValue = get(LLC);
//             if (LLArray.empty())
//                 continue;
//             else
//                 curr = curr->next;
//             LLArray.push_back(indexsValue);
//             LLC++;
//         } while (curr->next != nullptr);

//         return LLArray;
//     }
// };
//---------------------------------------------------------------------------------------------------------------------------
#include <iostream>
#include <array>

using namespace std;

class ListNode {
    public:
        int value;
        ListNode* next;

        ListNode(int val) : value(val), next(nullptr) {}

        ListNode(int val, ListNode* next) : value(val), next(next) {}
};

class LinkedList {
    ListNode* head;
    ListNode* tail;

public:

    LinkedList() {
        head = nullptr;
        tail = head;
    }

    int get(int index) {
        //ListNode* curr = head->next;
        ListNode* curr = head;

        int i = 0;
        while (curr != nullptr) {
            if (i == index)
                return curr -> value;
            i++;
            curr = curr->next;
        }
        return -1;
    }

    void insertHead(int val) {
        if (head == nullptr) {
            head = new ListNode(val);
            //head->next = nullptr;
            tail = head; 
        } else {
            ListNode* newHeadNode = new ListNode(val);
            newHeadNode->next = head;
            head = newHeadNode;
        }
        return;
    }
    
    void insertTail(int val) {
        //if (tail == nullptr)
        if (head == nullptr) {
            insertHead(val);
            return;
        }
        else if (tail->next == nullptr) {
            tail->next = new ListNode(val, nullptr);
            tail = tail->next;
        }
        return;
    }











    void printList() {
        ListNode* current = head;
        cout << "Current List: ";
        while (current != nullptr) {
            cout << current->value << " ";
            current = current->next;
        }
        cout << endl;
    }
    bool remove(int index) {
        cout << "" << endl;
        cout << "-----------------------------------------------" << endl;

        //---cout << "Removing element at index: " << index << endl;
        //---printList(); // Print the list before removal
        
        if (index < 0) {
            cout << "Index is negative, removal failed." << endl;
            return false;
        }
        if (head == nullptr) {
            cout << "List is empty, removal failed." << endl;
            return false;
        }

        //^Was in his code so imagine they are in his test cases.

        int indexsValue = get(index);
        //---cout << "indexsValue(index) = " << indexsValue << endl;
        if (indexsValue == -1) {
            cout << "(indexsValue(index) == -1)" << endl;
            return false;
        }
        // if (head == nullptr)
        //     return false;



        if (index == 0) {
            // ListNode* headsAddress = head->next;
            // head->next = nullptr;
            // head = headsAddress;
            // delete head;
            // return true;
            ListNode* headsAddress = head;
            head = head->next;
            delete headsAddress;
            cout << "Removed head element." << endl;
            printList(); // Print the list after removal
            return true;
        }


        
        indexsValue = get(index-1);
        //---cout << "indexsValue(index-1) = " << indexsValue << endl;
        ListNode* curr = head;

        cout << "----while" << endl;
        //---cout << "curr->value = " << (curr->value) << "   ??   " << "indexsValue = " << (indexsValue) << endl;
        while (curr->value != indexsValue) {
            cout << "curr->next = " << (curr->next) << endl;
            
            if (curr->next == nullptr) {
                cout << "(curr->next == nullptr)" << endl;
                return false;
            } else {
                curr = curr->next;
            }
        }
        cout << "----while" << endl;



        ListNode* currIndexsValue = curr->next;
        cout << "currIndexsValue = " << (currIndexsValue) << endl;
        cout << "curr->next = " << (curr->next) << endl;
        cout << "currIndexsValue->value = " << (currIndexsValue->value) << endl;
        //NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW
        // if (currIndexsValue == nullptr) {
        //     cout << "(currIndexsValue == nullptr)" << endl;
        //     //delete curr->next;
        //     delete currIndexsValue;
        //     curr->next = nullptr;
        //     tail = curr;
        // } else {
        //     cout << "(else)" << endl;
        //     //delete curr->next;
        //     delete currIndexsValue;
        //     curr->next = curr->next->next;
        // }
        //NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW NEW
        if (currIndexsValue->next == nullptr) {
            // This means we are removing the tail node
            tail = curr;
            curr->next = nullptr;
        } else {
            // For non-tail nodes
            curr->next = currIndexsValue->next;
        }
        delete currIndexsValue;


        //---cout << "bONER bONER bONER bONER bONER bONER bONER bONER bONER bONER" << endl;
        return true;
    }


    vector<int> getValues() {
        vector<int> values;
        ListNode* curr = head;
        while (curr != nullptr) {
            values.push_back(curr->value);
            curr = curr->next;
        }
        return values;
    }
    // vector<int> getValues() {
    //     vector<int> LLArray = {};
    //     int LLC = 0;

    //     if (head == nullptr)
    //         return LLArray;
        
        
    //     ListNode* curr = head;
    //     do {
    //         int indexsValue = get(LLC);
    //         if (LLArray.empty())
    //             continue;
    //         else
    //             curr = curr->next;
    //         LLArray.push_back(indexsValue);
    //         LLC++;
    //     } while (curr->next != nullptr);

    //     return LLArray;
    // }
};