/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x180026B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBand@@EEAA@XZ @ 0x180027FD8 (--1CMenuBand@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
