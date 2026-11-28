/*
 * XREFs of ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x1805124C8
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180512A80 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180512B10 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18005BE54 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ILGetNext @ 0x180081050 (ILGetNext.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _ILIsParent @ 0x1800E159C (_ILIsParent.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

struct IStream *__fastcall OpenPidlOrderStream(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const ITEMIDLIST *a2,
        const char *a3,
        DWORD a4)
{
  char *v6; // rbx
  LPITEMIDLIST v7; // rax
  ITEMIDLIST *v8; // rdi
  const ITEMIDLIST *v9; // rax
  const ITEMIDLIST *i; // rcx
  USHORT cb; // si
  LPITEMIDLIST v12; // rax
  ITEMIDLIST *v13; // rbx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pwszDst[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+240h] [rbp+140h] BYREF

  ppidl = 0LL;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  StringCchCopyW((char *)pszSubkey, 2084LL, (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer");
  StringCchCatW(pszSubkey, 2084LL, (char *)pwszDst);
  v6 = 0LL;
  if ( SHGetSpecialFolderLocation(0LL, 6, &ppidl) >= 0 )
    v6 = (char *)ppidl;
  if ( !v6 )
    return 0LL;
  v7 = ILClone(a2);
  v8 = v7;
  if ( v7 )
  {
    v9 = (const ITEMIDLIST *)ILIsParent(v6, v7, 0);
    if ( v9 )
    {
      for ( i = v9; ; i = v13 )
      {
        v12 = ILGetNext(i);
        v13 = v12;
        if ( !v12 )
          break;
        cb = v12->mkid.cb;
        v12->mkid.cb = 0;
        if ( SHBindToParent(v8, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          if ( (int)DisplayNameOfAsString((struct IShellFolder *)ppv, ppidlLast, 0, (unsigned __int16 **)&pv) >= 0 )
          {
            StringCchCatW(pszSubkey, 2084LL, (char *)L"\\");
            StringCchCatW(pszSubkey, 2084LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v13->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v8);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
