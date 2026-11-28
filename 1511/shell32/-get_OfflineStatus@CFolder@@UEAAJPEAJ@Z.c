/*
 * XREFs of ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x180538EA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180537D20 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180537E94 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 */

__int64 __fastcall CFolder::get_OfflineStatus(CFolder *this, int *a2)
{
  __int64 result; // rax
  WCHAR RemoteName[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  *a2 = -1;
  result = GetItemPath(*((LPCITEMIDLIST *)this + 16), (char *)RemoteName);
  if ( (int)result >= 0 )
    return GetOfflineStatus(RemoteName, a2);
  return result;
}
