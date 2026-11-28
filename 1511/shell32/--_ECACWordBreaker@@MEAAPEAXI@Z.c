/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x1803810C0
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x18047DC00 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18047D744 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
