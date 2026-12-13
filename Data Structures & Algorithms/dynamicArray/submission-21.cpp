class DynamicArray {
private:
    int* arr;
    int length, cap;

public:
    DynamicArray(int capacity) {
        arr = new int[capacity];
        length = 0;
        cap = capacity;
    }

    // Destructor to prevent memory leaks
    ~DynamicArray() {
        delete[] arr;
    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
        return;
    }

    void pushback(int n) {
        if (length == cap)
            resize();

        arr[length] = n;
        length++;
        return;
    }

    int popback() {
        if (length > 0) {
            length--;
        }
        return arr[length];
    }

    void resize() {
        cap *= 2;
        int* temp = new int[cap];

        for (int x = 0; x < length; x++)
            temp[x] = arr[x];

        //???
        delete[] arr;
        arr = temp;
        return;
    }

    int getSize() {
        return length;
    }

    int getCapacity() {
        return cap;
    }
};
