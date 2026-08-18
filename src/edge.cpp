#include "edge.h"

void Edge::update(float dt) {
    for (size_t i = vehicles.size(); i-- > 0; ) {
        vehicles[i].position += vehicles[i].speed * dt;
        if (vehicles[i].position >= length) {
            vehicles[i].position -= length;
            if (nextEdge != nullptr) {
                nextEdge->addVehicle(vehicles[i]);
            }
            vehicles.erase(vehicles.begin() + i);
        }
    }
}

void Edge::addVehicle(Vehicle v) {
    vehicles.push_back(v);
}
