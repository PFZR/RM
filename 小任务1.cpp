#include <iostream>

private:
    void limit() {
        if (current_value < min_value) {
            current_value = min_value;
        } 
        else if (current_value > max_value) {
            current_value = max_value;
        }
    }

template <typename T>

class LimitValue {

private:
T current_value;
T min_value;      
T max_value;

public:
    LimitValue(T cur, T min, T max):current_value(cur), min_value(min), max_value(max) {
        limit();
    }
    LimitValue<T>& operator=(const T& val) {
        current_value = val;
        limit();
        return *this;
    }
     LimitValue<T>& operator+=(const T& val) {
        current_value += val;
        limit();
        return *this;
    }
    T val() const {
        return current_value;
    }
}