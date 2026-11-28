/*
 * XREFs of SHRegIncrementDWORD @ 0x1805625DC
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 */

signed int SHRegIncrementDWORD()
{
  int v0; // r9d
  int v2; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
         L"ResetCacheCount",
         &v2) < 0 )
    v0 = 1;
  else
    v0 = v2 + 1;
  v2 = v0;
  return SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
           L"ResetCacheCount",
           v0);
}
