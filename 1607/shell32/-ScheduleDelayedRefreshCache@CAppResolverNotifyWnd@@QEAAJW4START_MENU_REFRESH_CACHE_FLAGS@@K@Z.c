/*
 * XREFs of ?ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z @ 0x180058744
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(__int64 a1, int a2, UINT a3)
{
  unsigned int v3; // ebx
  UINT_PTR v4; // rdx
  __int64 v5; // rcx

  v3 = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( (a2 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 20) = a2;
      v4 = 1LL;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = a2;
      v4 = 2LL;
    }
    if ( !SetTimer(*(HWND *)a1, v4, a3, 0LL) )
      return (unsigned int)ResultFromKnownLastError(v5);
  }
  return v3;
}
