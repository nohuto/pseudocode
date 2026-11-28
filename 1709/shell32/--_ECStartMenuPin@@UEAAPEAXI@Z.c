/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x1802B5534
 * Callers:
 *     ??_ECTaskbandPin@@WCI@EAAPEAXI@Z @ 0x180116AC0 (--_ECTaskbandPin@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18002BF3C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CStartMenuPin::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
