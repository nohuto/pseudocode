/*
 * XREFs of ?IsXamlJumpViewEnabledForModernApps@@YA_NXZ @ 0x180590DBC
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x1800E30C4 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall IsXamlJumpViewEnabledForModernApps(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v5; // bl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18070FB14;
  v5 = 1;
  if ( !dword_18070FB14 )
  {
    v7 = 1;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"EnableJumpListForModernApps",
      a4,
      &v7);
    if ( v7 )
    {
      dword_18070FB14 = 1;
      return v5;
    }
    v4 = 2;
    dword_18070FB14 = 2;
  }
  if ( v4 != 1 )
    return 0;
  return v5;
}
