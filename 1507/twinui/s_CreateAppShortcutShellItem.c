/*
 * XREFs of s_CreateAppShortcutShellItem @ 0x1804E583C
 * Callers:
 *     s_GetTileFlagsAndParentProperties @ 0x1804E59A4 (s_GetTileFlagsAndParentProperties.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall s_CreateAppShortcutShellItem(unsigned __int16 *a1, unsigned __int16 *a2, void **a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v5; // rdi
  int v8; // eax
  int v9; // ebx
  unsigned __int16 *v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  PCWSTR pszItem[4]; // [rsp+60h] [rbp-20h] BYREF

  *a3 = 0LL;
  v3 = (unsigned __int16 *)&pszStr1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = (unsigned __int16 *)&pszStr1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = ParseAppUserModelId(a1, (LPVOID *)&v14, &v11);
  if ( v8 < 0 )
  {
    if ( a2 )
    {
      v3 = a2;
      v5 = a1;
      v8 = 0;
    }
  }
  else
  {
    v3 = v14;
    v5 = v11;
  }
  if ( v8 < 0 )
    goto LABEL_9;
  memset(pszItem, 0, 24);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)pszItem,
         L"%s\\%s.lnk",
         v3,
         v5);
  if ( v9 >= 0 )
    v9 = SHCreateItemInKnownFolder(
           &FOLDERID_ApplicationShortcuts,
           0x4000u,
           pszItem[0],
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszItem);
  if ( v9 < 0 )
LABEL_9:
    v9 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           (PCWSTR)a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v9;
}
