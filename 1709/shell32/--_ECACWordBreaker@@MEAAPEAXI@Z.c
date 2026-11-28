/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x180334530
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x18040E4B0 (-Release@CACWordBreaker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18040DF60 (--1CACWordBreaker@@MEAA@XZ.c)
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
