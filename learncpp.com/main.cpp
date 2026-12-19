// https://www.learncpp.com/cpp-tutorial/comments/
// Created by mbthe on 22.11.2026.
//

#include <iostream>
#include "main.h"

int main() {
    std::cout << "Let's start learning C++ on solid foundations" << std::endl;
    /*
     * Multi line comment
     * // doing this is fine
     */

    int nb_main_gun_shells_current;
    int nb_main_gun_shells_max;

    float tank_speed;  // [km/h]
    float tank_gun_elevation_angle; // [°]
    float tank_turret_traverse_angle; // [°]

    // max speeds depend on the tank engine and gearbox
    float tank_forward_speed_max;  // [km/h]
    float tank_reverse_speed_max; // [km/h]

    // this depends on the difference on the speeds on the right and left tracks when the tank is still
    // if one track is moving forward at 15 and the other backward at 5 -> the tank has and angular speed of 15+5= km/h
    // convert this speed to m/s -> 20/3.6 = 50/9 m/s. divide this by half width=4m of tank to get speed in rad/s | v = omega * r
    // omega = 50/9 / (4/2) = 25/9 rad/s -> omega_degree = omega / (2pi) * 360 = 500 / pi = 159°/s
    float tank_hull_traverse_speed_max; // [°/s]
    float tank_turret_traverse_speed_max; // [°/s]

    float tank_gun_elevation_angle_max; // [°]
    float tank_gun_depression_max; // [°]

    tank_speed = 35;
    std::cout << "Current tank speed: " << tank_speed << " km/h" << std::endl;
    float tank_gearbox_gear_1_ratio{5};
    std::cout << "Gear 1 ratio: " << tank_gearbox_gear_1_ratio << std::endl;
    float tank_gearbox_gear_2_ratio(3);
    std::cout << "Gear 2 ratio: " << tank_gearbox_gear_2_ratio << std::endl;
    // todo : use dict to define all gearbox gears and ratios
    float gearbox_speed;
    gearbox_speed = tank_gearbox_gear_2_ratio * engine_speed;

    // if something goes wrong, raise an exception and return another value
    return 0;
};

