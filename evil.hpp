#ifndef EVIL_HPP
#define EVIL_HPP

#include <iostream>
using namespace std;

class Evil{
private:
	int st, ed, val;
	int *data;

public:
    Evil(int st = 0, int ed = 0, int val = 0) : st(st), ed(ed), val(val) {
        int size = ed - st + 1;
        if (size <= 0) size = 1;
        data = new int[size]();
    }

    Evil(const Evil& other) : st(other.st), ed(other.ed), val(other.val) {
        int size = ed - st + 1;
        if (size <= 0) size = 1;
        data = new int[size];
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    }

    int& operator[](int i) {
        if (i < st || i > ed) {
            return data[0];
        }
        return data[i - st];
    }

    Evil& operator=(const Evil& other) {
        if (this == &other) return *this;
        int size = other.ed - other.st + 1;
        if (size <= 0) size = 1;
        int *newData = new int[size];
        for (int i = 0; i < size; ++i) {
            newData[i] = other.data[i];
        }
        delete[] data;
        data = newData;
        st = other.st;
        ed = other.ed;
        val = other.val;
        return *this;
    }

    Evil& operator++() {
        ++val;
        return *this;
    }

    Evil operator++(int) {
        Evil temp(*this);
        ++val;
        return temp;
    }

    friend ostream& operator<<(ostream& os, const Evil& e) {
        os << e.val << " ";
        for (int i = 0; i < e.ed - e.st + 1; ++i) {
            os << e.data[i] << " ";
        }
        os << endl;
        return os;
    }

    ~Evil() {
        delete[] data;
    }

    void Print(){
	    cout << val << " ";
	    for(int i = 0;i < ed-st+1;++i)
	        cout << data[i] <<" ";
	    cout << endl;
	}
};

#endif//EVIL_HPP
