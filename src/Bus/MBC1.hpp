//
// Created by drake on 27/12/22.
//

#ifndef GGBE_MBC1_HPP
#define GGBE_MBC1_HPP

#include "../Base/Constants.hpp"
#include "MBC.hpp"

class MBC1 : public MBC {
    bool ram_enabled;
    bool banking_mode;
    byte rom_bank_number;
    byte ram_bank_number;
    byte zero_bank_number;

  public:
    MBC1();

    byte read_from_rom(word address) override;

    byte read_from_ram(word address) override;

    void write_to_rom(word address, byte value) override;

    void write_to_ram(word address, byte value) override;
};

#endif // GGBE_MBC1_HPP
