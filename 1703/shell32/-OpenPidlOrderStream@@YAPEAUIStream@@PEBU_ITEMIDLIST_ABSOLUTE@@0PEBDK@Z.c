/*
 * XREFs of ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180495464
 * Callers:
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180495B10 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180495BA0 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     ILGetNext @ 0x1800C2070 (ILGetNext.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D9BA4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

struct IStream *__fastcall OpenPidlOrderStream(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const ITEMIDLIST *a2,
        const char *a3,
        DWORD a4)
{
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  char *v10; // rbx
  LPITEMIDLIST v11; // rax
  ITEMIDLIST *v12; // rdi
  const ITEMIDLIST *v13; // rax
  ITEMIDLIST *i; // rbx
  USHORT cb; // si
  __int64 v16; // rcx
  WCHAR *v17; // rax
  int v18; // edx
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // r9
  WCHAR v24; // ax
  WCHAR *v25; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-1298h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-1290h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-1288h] BYREF
  struct IShellFolder *ppv; // [rsp+48h] [rbp-1280h] BYREF
  WCHAR pwszDst[256]; // [rsp+50h] [rbp-1278h] BYREF
  WCHAR pszSubkey[2088]; // [rsp+250h] [rbp-1078h] BYREF

  ppidl = 0LL;
  SHAnsiToUnicode("\\MenuOrder\\Favorites", pwszDst, 256);
  v6 = 2084LL;
  v7 = pszSubkey;
  do
  {
    if ( v6 == -2147481562 )
      break;
    v8 = *(WCHAR *)((char *)v7 + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer" - (char *)pszSubkey);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  if ( v6 )
    v9 = v7;
  *v9 = 0;
  StringCchCatW(pszSubkey, 2084LL, (char *)pwszDst);
  if ( SHGetSpecialFolderLocation(0LL, 6, &ppidl) < 0 )
    return 0LL;
  v10 = (char *)ppidl;
  if ( !ppidl )
    return 0LL;
  v11 = ILClone(a2);
  v12 = v11;
  if ( v11 )
  {
    v13 = (const ITEMIDLIST *)ILIsParent(v10, v11, 0);
    if ( v13 )
    {
      for ( i = ILGetNext(v13); i; i = ILGetNext(i) )
      {
        cb = i->mkid.cb;
        i->mkid.cb = 0;
        if ( SHBindToFolderIDListParentEx(
               0LL,
               v12,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&ppv,
               &ppidlLast) >= 0 )
        {
          if ( (int)DisplayNameOfAsString(ppv, ppidlLast, 0, (unsigned __int16 **)&pv) >= 0 )
          {
            v16 = 2084LL;
            v17 = pszSubkey;
            do
            {
              if ( !*v17 )
                break;
              ++v17;
              --v16;
            }
            while ( v16 );
            v18 = -2147024809;
            if ( v16 )
            {
              v18 = 0;
              v19 = 2084 - v16;
            }
            else
            {
              v19 = 0LL;
            }
            if ( v18 >= 0 )
            {
              v20 = &pszSubkey[v19];
              v21 = 2084 - v19;
              if ( v19 != 2084 )
              {
                v22 = 2147483646LL;
                v23 = (char *)((char *)L"\\" - (char *)v20);
                do
                {
                  if ( !v22 )
                    break;
                  v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
                  if ( !v24 )
                    break;
                  *v20 = v24;
                  --v22;
                  ++v20;
                  --v21;
                }
                while ( v21 );
              }
              v25 = v20 - 1;
              if ( v21 )
                v25 = v20;
              *v25 = 0;
            }
            StringCchCatW(pszSubkey, 2084LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
        }
        i->mkid.cb = cb;
      }
    }
    CoTaskMemFree(v12);
  }
  CoTaskMemFree(ppidl);
  return SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, L"Order", a4);
}
