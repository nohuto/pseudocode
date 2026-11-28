/*
 * XREFs of ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x18056E014
 * Callers:
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180184784 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x1800418F0 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x180088CB4 (IPropertyStore_GetUInt32.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall ReadTileDataFromPropertyStore(
        struct IPropertyStore *a1,
        __int64 a2,
        struct TILE_DATA *a3,
        unsigned __int16 **a4)
{
  IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Tile_Flags, (ULONG *)a3);
  IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Tile_Foreground, (ULONG *)a3 + 1);
  IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_Tile_Background, (ULONG *)a3 + 2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 40);
  *((_QWORD *)a3 + 6) = -1LL;
  *((_QWORD *)a3 + 7) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_SmallLogoPath, (PWSTR *)a3 + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 64);
  *((_QWORD *)a3 + 9) = -1LL;
  *((_QWORD *)a3 + 10) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_Square150x150LogoPath, (PWSTR *)a3 + 8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 88);
  *((_QWORD *)a3 + 12) = -1LL;
  *((_QWORD *)a3 + 13) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_Square70x70LogoPath, (PWSTR *)a3 + 11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a3 + 16);
  *((_QWORD *)a3 + 3) = -1LL;
  *((_QWORD *)a3 + 4) = -1LL;
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_Tile_LongDisplayName, (PWSTR *)a3 + 2);
  IPropertyStore_GetString((__int64)a1, (__int64)&PKEY_ItemNameDisplay, a4);
  return 0LL;
}
