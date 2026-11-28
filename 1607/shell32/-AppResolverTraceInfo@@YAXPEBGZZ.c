/*
 * XREFs of ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180058AF0 (-Run@-$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800EEFE0 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800F7C4C (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x18056CEFC (-_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z.c)
 * Callees:
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void AppResolverTraceInfo(wchar_t *Format, ...)
{
  __int64 v1; // rcx
  wchar_t Buffer[1024]; // [rsp+30h] [rbp-818h] BYREF
  va_list va; // [rsp+858h] [rbp+10h] BYREF

  va_start(va, Format);
  _vsnwprintf_s(Buffer, 0x400uLL, 0xFFFFFFFFFFFFFFFFuLL, Format, va);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v1, &Shell32_AppResolverCache_DevTrace_Info, Buffer);
}
