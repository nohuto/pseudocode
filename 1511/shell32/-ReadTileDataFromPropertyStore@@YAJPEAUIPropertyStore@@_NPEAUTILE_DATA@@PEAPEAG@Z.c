/*
 * XREFs of ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1805A2768
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059C07C (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IPropertyStore_GetFileTime @ 0x1804FC288 (IPropertyStore_GetFileTime.c)
 */

__int64 __fastcall ReadTileDataFromPropertyStore(
        struct IPropertyStore *a1,
        char a2,
        struct TILE_DATA *a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rdx
  _BYTE v10[528]; // [rsp+20h] [rbp-248h] BYREF

  IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Tile_Flags, (ULONG *)a3);
  *((_BYTE *)a3 + 4) = (int)IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Tile_Foreground, (ULONG *)a3 + 2) >= 0;
  *((_BYTE *)a3 + 12) = (int)IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Tile_Background, (ULONG *)a3 + 4) >= 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 64);
  *((_QWORD *)a3 + 9) = -1LL;
  *((_QWORD *)a3 + 10) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_SmallLogoPath, (PWSTR *)a3 + 8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 88);
  *((_QWORD *)a3 + 12) = -1LL;
  *((_QWORD *)a3 + 13) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_Square150x150LogoPath, (PWSTR *)a3 + 11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 160);
  *((_QWORD *)a3 + 21) = -1LL;
  *((_QWORD *)a3 + 22) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_Square70x70LogoPath, (PWSTR *)a3 + 20);
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 112);
    *((_QWORD *)a3 + 15) = -1LL;
    *((_QWORD *)a3 + 16) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_Wide310x150LogoPath, (PWSTR *)a3 + 14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 136);
    *((_QWORD *)a3 + 18) = -1LL;
    *((_QWORD *)a3 + 19) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_Square310x310LogoPath, (PWSTR *)a3 + 17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 184);
    *((_QWORD *)a3 + 24) = -1LL;
    *((_QWORD *)a3 + 25) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_ShareTarget_Description, (PWSTR *)a3 + 23);
    IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Launcher_AppState, (ULONG *)a3 + 5);
    if ( (int)IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Launcher_DefaultTileSize, (ULONG *)a3 + 6) < 0 )
      *((_DWORD *)a3 + 6) = -1;
    if ( (int)IPropertyStore_GetFileTime((__int64)a1, v8, 257, (FILETIME *)((char *)a3 + 28)) < 0 )
      *(_QWORD *)((char *)a3 + 28) = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 208);
    *((_QWORD *)a3 + 27) = -1LL;
    *((_QWORD *)a3 + 28) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_AppUserModel_PackageInstallPath, (PWSTR *)a3 + 26);
    if ( (unsigned int)SHExpandEnvironmentStringsW(*((_QWORD *)a3 + 26), v10, 260LL) )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)a3 + 26,
        (__int64)v10,
        0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 232);
    *((_QWORD *)a3 + 30) = -1LL;
    *((_QWORD *)a3 + 31) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_AppUserModel_PackageFamilyName, (PWSTR *)a3 + 29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 256);
    *((_QWORD *)a3 + 33) = -1LL;
    *((_QWORD *)a3 + 34) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_AppUserModel_PackageFullName, (PWSTR *)a3 + 32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 280);
    *((_QWORD *)a3 + 36) = -1LL;
    *((_QWORD *)a3 + 37) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Software_Publisher, (PWSTR *)a3 + 35);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 304);
    *((_QWORD *)a3 + 39) = -1LL;
    *((_QWORD *)a3 + 40) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_AppUserModel_ParentID, (PWSTR *)a3 + 38);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 328);
    *((_QWORD *)a3 + 42) = -1LL;
    *((_QWORD *)a3 + 43) = -1LL;
    IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_AppUserModel_ActivationContext, (PWSTR *)a3 + 41);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 40);
  *((_QWORD *)a3 + 6) = -1LL;
  *((_QWORD *)a3 + 7) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_LongDisplayName, (PWSTR *)a3 + 5);
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_ItemNameDisplay, a4);
  return 0LL;
}
