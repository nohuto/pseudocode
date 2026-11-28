/*
 * XREFs of ?CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18006B6AC
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4060 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CAppResolverNotifyWnd::CancelDelayedRefreshCache(HWND *a1, char a2)
{
  HWND v2; // rcx
  bool v3; // zf
  UINT_PTR v4; // rdx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    v3 = (a2 & 4) == 0;
    v4 = 1LL;
    if ( v3 )
      v4 = 2LL;
    return KillTimer(v2, v4);
  }
  return result;
}
