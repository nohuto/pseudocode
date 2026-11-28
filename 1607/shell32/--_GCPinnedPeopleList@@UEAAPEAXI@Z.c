/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x180359C90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x180359BCC (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

LPVOID *__fastcall CPinnedPeopleList::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
