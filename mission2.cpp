#include <iostream>

class IMotor {
public:

    virtual void SetOutput(int current) = 0;
    virtual int GetSpeed() = 0;
    virtual void Update() = 0;
    virtual ~IMotor() {}
};


class DJIMotor : public IMotor {
public:

    void SetOutput(int current) override {
        std::cout << "[CAN BUS] ID: 0x201, Send Current: 500"  << std::endl;
    }
    int GetSpeed() override {
        return 1000; 
    }
    void Update() override {
        std::cout << "DJIMotor Updated." << std::endl;
    }
};


class SimMotor : public IMotor {
private:
   
    int velocity_;
    int f;

public:

void set() {
        velocity_ = 0;
        f= 5;
    }
    void SetOutput(int current) override {
        int v = current - f;
        velocity_ += v;
    }
    int GetSpeed() override {
        return velocity_;
    }
    void Update() override {
        std::cout << "SimMotor Updated." << std::endl;
    }
};


void TestMotor(IMotor* motor) {
    motor->SetOutput(500);
    motor->Update();
    motor->GetSpeed();
    std::cout << "Current speed: " <<motor->GetSpeed()<< std::endl;
}
