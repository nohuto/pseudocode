/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x1802C4920
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x1802C47C8 (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
