#include "botconfig.h"
#include "main.h"
#include "lemlib/api.hpp"

pros::Controller master(pros::E_CONTROLLER_MASTER);

pros::MotorGroup left ({-10, -9}, pros::MotorGearset::blue);
pros::MotorGroup right ({5, 2}, pros::MotorGearset::blue);

pros::MotorGroup lift ({20, -19, -12}, pros::MotorGearset::blue);

pros::Motor toggle(4, pros::MotorGearset::green);

pros::Motor claw(7, pros::MotorGearset::green);

lemlib::Drivetrain drivetrain(&left, &right, 11.3125, lemlib::Omniwheel::NEW_275, 450, 2);

pros::Rotation hori (6);
pros::Rotation vert (13);
pros::Imu imu (8);

lemlib::TrackingWheel hori_track(&hori, lemlib::Omniwheel::NEW_2, -5.5);
lemlib::TrackingWheel vert_track(&vert, lemlib::Omniwheel::NEW_2, -1.15);

lemlib::OdomSensors sensors(&vert_track, nullptr, &hori_track, nullptr, &imu);

//                                            kP,KI,KD
lemlib::ControllerSettings lateral_controller(8, 0, 4, 3, 1, 100, 3, 500, 20);

lemlib::ControllerSettings angular_controller(4, .2, 20, 3, 1, 100, 3, 500, 0);

lemlib::Chassis chassis(drivetrain, lateral_controller, angular_controller, sensors);

pros::Distance frontDist(18);
pros::Distance rightDist(14);
pros::Distance leftDist(17);
pros::Rotation liftRot(-11);

// 1 - Left Wall, 2 - Left Standing, 3 - Right Wall, 4 - Right Standing
int AUTO = 1;