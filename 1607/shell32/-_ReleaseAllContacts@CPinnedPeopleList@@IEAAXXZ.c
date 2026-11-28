/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ @ 0x18035ACD0
 * Callers:
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x180359BCC (--1CPinnedPeopleList@@UEAA@XZ.c)
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18035A510 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 * Callees:
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18035AD00 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 */

void __fastcall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  while ( *((_QWORD *)this + 3) )
    CPinnedPeopleList::_ReleaseContact(this, 0);
}
