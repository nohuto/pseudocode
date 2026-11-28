/*
 * XREFs of ?Initialize@COtherUsersFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009DFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::Initialize(COtherUsersFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SafeRelease<IUpdatableItemSet>((char *)this + 88);
  *((_BYTE *)this + 80) = 0;
  CoTaskMemFree(*((LPVOID *)this + 15));
  return SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 15);
}
