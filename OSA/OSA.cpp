#include <iostream>
#include <random>
#include <format>
#include <string>
#include <cmath>
std::mt19937 rng(std::random_device{}());
std::uniform_real_distribution<float> dist(-1.0f, 1.0f);

float rate{ 0.1f };
float target{3.0f};
float final{};
float thingy{};

class neuron {
public:
    float weight1 = dist(rng);
    float weight2 = dist(rng);
    float bias = dist(rng);
    float error{ 0 };
    
    float result{ 0 };
    float use(float input1, float input2) {
        return std::tanh(input1 * weight1 + weight2 * input2 + bias);
    }
    void train(float input1, float input2, float expected)
    {
        std::cout << std::format("{}+\n", weight1);
        if (weight1 == expected) {
            
        }
        else {
            error = expected - use(input1, input2);
            
            weight1 += error * input1 * rate;
            weight2 += error * input2 * rate;
            bias += error * rate;
        }
            std::cout << std::format("final weights = {}. {}\n", weight1, weight2);
        
    }
};

