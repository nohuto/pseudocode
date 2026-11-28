/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z @ 0x1804918F0
 * Callers:
 *     ??_ECISFBand@@OBCA@EAAPEAXI@Z @ 0x18011E8B0 (--_ECISFBand@@OBCA@EAAPEAXI@Z.c)
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z @ 0x18011E8C0 (--_ECISFBand@@OHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x1804917B0 (--1CISFBand@@MEAA@XZ.c)
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  CISFBand::~CISFBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
