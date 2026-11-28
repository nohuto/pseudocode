/*
 * XREFs of ?_CopySecondaryTiles@@YAKPEAX@Z @ 0x180229FA0
 * Callers:
 *     SHELL32_CopySecondaryTiles @ 0x1802C0EA0 (SHELL32_CopySecondaryTiles.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18058D404 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 */

__int64 __fastcall _CopySecondaryTiles(PCWSTR pszItem)
{
  bool v2; // r8
  LPITEMIDLIST v3; // rcx
  _QWORD v5[3]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A0h]
  __int64 v10; // [rsp+68h] [rbp-98h]
  _QWORD v11[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszMore[264]; // [rsp+90h] [rbp-70h] BYREF

  v11[0] = pszItem;
  v11[2] = -1LL;
  v11[1] = -1LL;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppszPath = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v9 = -1LL;
    v10 = -1LL;
    if ( SHGetKnownFolderPath(&FOLDERID_RoamingTiles, 0x8000u, 0LL, &ppszPath) >= 0
      && (int)StringCchPrintfW(pszMore, 260LL, L"%s*", pszItem) >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)&punk) >= 0 )
      {
        ppidl = 0LL;
        SHGetIDListFromObject(punk, &ppidl);
        v5[1] = punk;
        v5[2] = ppidl;
        v5[0] = pszItem;
        FileEnumerator(ppszPath, pszMore, v2, 1, sub_18022A150, v5);
        v3 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v3);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
    }
    CoUninitialize();
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return 0LL;
}
