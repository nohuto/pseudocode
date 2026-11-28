/*
 * XREFs of ?Initialize@COtherUsersFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::Initialize(COtherUsersFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  SafeRelease<IShellFolder3>((__int64 *)this + 11);
  *((_BYTE *)this + 80) = 0;
  CoTaskMemFree(*((LPVOID *)this + 15));
  return SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 15);
}
