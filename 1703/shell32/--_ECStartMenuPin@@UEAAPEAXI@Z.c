/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x180334CEC
 * Callers:
 *     ??_ECStartMenuPin@@WCA@EAAPEAXI@Z @ 0x1801180A0 (--_ECStartMenuPin@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x180030498 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStartMenuPin *__fastcall CStartMenuPin::`vector deleting destructor'(CStartMenuPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
