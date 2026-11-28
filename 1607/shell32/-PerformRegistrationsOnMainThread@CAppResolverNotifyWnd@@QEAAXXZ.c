/*
 * XREFs of ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x180058790
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18056CAB8 (-ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverNotifyWnd::PerformRegistrationsOnMainThread(HWND *this)
{
  HWND v1; // rcx

  v1 = *this;
  if ( v1 )
    SendNotifyMessageW(v1, 0x8005u, 0LL, 0LL);
}
