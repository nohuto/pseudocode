/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180024320
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x180027FD8 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??1CMenuBandState@@UEAA@XZ @ 0x180024220 (--1CMenuBandState@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
