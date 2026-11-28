/*
 * XREFs of ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18035AD00
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180359CD0 (-AddPin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x18035A270 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x18035A830 (-RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ @ 0x18035ACD0 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseContact(CPinnedPeopleList *this, int a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8

  v3 = a2;
  CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 2) + 8LL * a2));
  v4 = *((_QWORD *)this + 3);
  if ( v3 >= v4 )
    return 2147650721LL;
  if ( v3 != v4 - 1 )
    memmove(
      (void *)(*((_QWORD *)this + 2) + 8 * v3),
      (const void *)(*((_QWORD *)this + 2) + 8 * v3 + 8),
      8 * (v4 - v3) - 8);
  --*((_QWORD *)this + 3);
  return 0LL;
}
