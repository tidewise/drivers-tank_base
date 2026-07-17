#ifndef TANKBASE_TANK_VOLUME_HPP
#define TANKBASE_TANK_VOLUME_HPP

#include <base/Float.hpp>
#include <base/Time.hpp>

namespace tank_base
{
    struct TankVolume
    {
        // Sample time
        base::Time time;

        // Tank fluid capacity in m3
        double capacity = base::unknown<double>();

        // The current fluid volume in m3
        double current = base::unknown<double>();
    };

} // end namespace tank_base

#endif // TANKBASE_TANK_VOLUME_HPP
