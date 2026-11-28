/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x1800571D0
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800553AC (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuBandState@@UEAA@XZ @ 0x1800570B4 (--1CMenuBandState@@UEAA@XZ.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
