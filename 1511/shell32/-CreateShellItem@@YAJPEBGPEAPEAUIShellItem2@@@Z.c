/*
 * XREFs of ?CreateShellItem@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18058D1C8
 * Callers:
 *     ?_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z @ 0x18058E46C (-_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 */

__int64 __fastcall CreateShellItem(const unsigned __int16 *a1, struct IShellItem2 **ppv)
{
  int v4; // ebx
  unsigned __int16 *v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  PCWSTR pszItem[4]; // [rsp+60h] [rbp-20h] BYREF

  *ppv = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)ParseAppUserModelId(a1, (char **)&v9, (char **)&v6) < 0 )
  {
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)ppv);
  }
  else
  {
    memset(pszItem, 0, 24);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)pszItem,
           (__int64)L"%s\\%s.lnk",
           v9,
           v6);
    if ( v4 >= 0 )
      v4 = SHCreateItemInKnownFolder(
             &FOLDERID_ApplicationShortcuts,
             0x4000u,
             pszItem[0],
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)v4;
}
