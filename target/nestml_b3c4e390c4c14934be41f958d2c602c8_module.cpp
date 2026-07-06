
/*
*  nestml_b3c4e390c4c14934be41f958d2c602c8_module.cpp
*
*  This file is part of NEST.
*
*  Copyright (C) 2004 The NEST Initiative
*
*  NEST is free software: you can redistribute it and/or modify
*  it under the terms of the GNU General Public License as published by
*  the Free Software Foundation, either version 2 of the License, or
*  (at your option) any later version.
*
*  NEST is distributed in the hope that it will be useful,
*  but WITHOUT ANY WARRANTY; without even the implied warranty of
*  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
*  GNU General Public License for more details.
*
*  You should have received a copy of the GNU General Public License
*  along with NEST.  If not, see <http://www.gnu.org/licenses/>.
*
*  Generated from NESTML 8.3.0 at time: 2026-07-04 15:23:45.591584
*/

// Include from NEST
#include "nest_extension_interface.h"

// include headers with your own stuff



#include "stp_synapse_nestml.h"


class nestml_b3c4e390c4c14934be41f958d2c602c8_module : public nest::NESTExtensionInterface
{
  public:
    nestml_b3c4e390c4c14934be41f958d2c602c8_module() {}
    ~nestml_b3c4e390c4c14934be41f958d2c602c8_module() {}

    void initialize() override;
};

nestml_b3c4e390c4c14934be41f958d2c602c8_module nestml_b3c4e390c4c14934be41f958d2c602c8_module_LTX_module;

void nestml_b3c4e390c4c14934be41f958d2c602c8_module::initialize()
{
    // register synapses
    nest::stp_synapse_nestml::register_stp_synapse_nestml( "stp_synapse_nestml" );
}