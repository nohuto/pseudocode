/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x180331A10
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x180331C30 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x180331998 (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
