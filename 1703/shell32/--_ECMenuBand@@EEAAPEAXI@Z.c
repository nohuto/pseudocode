/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x18002CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBand@@EEAA@XZ @ 0x18002E184 (--1CMenuBand@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
