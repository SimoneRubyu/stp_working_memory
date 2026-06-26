
/*
*  nestml_a5dc77fd0b494497885e1326610c91ed_module.cpp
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
*  Generated from NESTML 8.3.0 at time: 2026-06-25 16:36:35.658695
*/

// Include from NEST
#include "nest_extension_interface.h"

// include headers with your own stuff



#include "stp_synapse_nestml.h"


class nestml_a5dc77fd0b494497885e1326610c91ed_module : public nest::NESTExtensionInterface
{
  public:
    nestml_a5dc77fd0b494497885e1326610c91ed_module() {}
    ~nestml_a5dc77fd0b494497885e1326610c91ed_module() {}

    void initialize() override;
};

nestml_a5dc77fd0b494497885e1326610c91ed_module nestml_a5dc77fd0b494497885e1326610c91ed_module_LTX_module;

void nestml_a5dc77fd0b494497885e1326610c91ed_module::initialize()
{
    // register synapses
    nest::stp_synapse_nestml::register_stp_synapse_nestml( "stp_synapse_nestml" );
}