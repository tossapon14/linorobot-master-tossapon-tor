#ifndef LINO_BASE_CONFIG_H
#define LINO_BASE_CONFIG_H

//uncomment the base you're building
//#define LINO_BASE DIFFERENTIAL_DRIVE // 2WD and Tracked robot w/ 2 motors
// #define LINO_BASE SKID_STEER      // 4WD robot
// #define LINO_BASE ACKERMANN       // Car-like steering robot w/ 2 motors
// #define LINO_BASE ACKERMANN1      // Car-like steering robot w/ 1 motor
 #define LINO_BASE MECANUM         // Mecanum drive robot

//uncomment the motor driver you're using
#define USE_L298_DRIVER
// #define USE_BTS7960_DRIVER
// #define USE_ESC

//uncomment the IMU you're using
#define USE_GY85_IMU
// #define USE_MPU6050_IMU
// #define USE_MPU9150_IMU
// #define USE_MPU9250_IMU

#define DEBUG 1

#define K_P 0.6 // P constant
#define K_I 0.3 // I constant
#define K_D 0.5 // D constant

//define your robot' specs here
#define PWM_BITS 8        // PWM Resolution of the microcontroller
#define MAX_RPM 40               // motor's maximum RPM
#define WHEEL_DIAMETER 0.10       // wheel's diameter in meters

#define LR_WHEELS_DISTANCE 0.36  // distance between left and right wheels
#define FR_WHEELS_DISTANCE 0.29   // distance between front and rear wheels. Ignore this if you're on 2WD/ACKERMANN
//#define MAX_STEERING_ANGLE 0.415  // max steering angle. This only applies to Ackermann steering

//=================BIGGER ROBOT SPEC (BTS7960)=============================
// #define K_P 0.05  // P constant
// #define K_I 0.9   // I constant
// #define K_D 0.1   // D constant

// define your robot' specs here
// #define MAX_RPM 45               // motor's maximum RPM
// #define COUNTS_PER_REV 4000      // wheel encoder's no of ticks per rev
// #define WHEEL_DIAMETER 0.15      // wheel's diameter in meters
// #define PWM_BITS 8               // PWM Resolution of the microcontroller
// #define LR_WHEELS_DISTANCE 0.32  // distance between left and right wheels
// #define FR_WHEELS_DISTANCE 0.38  // distance between front and back wheels. Ignore this if you're on 2WD/ACKERMANN
//================= END OF BIGGER ROBOT SPEC =============================

/*
ROBOT ORIENTATION
         FRONT
    MOTOR1  MOTOR2  (2WD/ACKERMANN)
    MOTOR3  MOTOR4  (4WD/MECANUM)  
         BACK
*/

//MOTOR PINS
//const int MOTOR1_PWM = 3;
#define MOTOR1_PWM 3
#define MOTOR1_IN_A 10
#define MOTOR1_IN_B 24
#define EN_PIN_1 A2

//const int MOTOR2_PWM = 11;
#define MOTOR2_PWM 11
#define MOTOR2_IN_A 12
#define MOTOR2_IN_B 13
#define EN_PIN_2 A3

//const int MOTOR3_PWM = 6;
#define MOTOR3_PWM 6
#define MOTOR3_IN_A 9
#define MOTOR3_IN_B 4
#define EN_PIN_3 A1

//const int MOTOR4_PWM = 5;
#define MOTOR4_PWM 5
#define MOTOR4_IN_A 8
#define MOTOR4_IN_B 7
#define EN_PIN_4 A0;

#define PWM_MAX pow(2, PWM_BITS) - 1    //pwm 255
#define PWM_MIN -PWM_MAX                //pwm -255


#endif
