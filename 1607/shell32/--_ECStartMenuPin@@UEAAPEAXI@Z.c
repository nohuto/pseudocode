/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18034E528
 * Callers:
 *     ??_ECStartMenuPin@@WCA@EAAPEAXI@Z @ 0x1801B6E10 (--_ECStartMenuPin@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18004330C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CStartMenuPin::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
