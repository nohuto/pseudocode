/*
 * XREFs of ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F81BC
 * Callers:
 *     ?UnregisterForNotifications@CAppResolver@@UEAAJXZ @ 0x1800F16A0 (-UnregisterForNotifications@CAppResolver@@UEAAJXZ.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 * Callees:
 *     ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x1800F7784 (-_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::UnregisterForNotifications(CAppResolverCacheManager *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  CAppResolverCacheManager::_UnregisterNotifyAll((HWND *)this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return 0LL;
}
