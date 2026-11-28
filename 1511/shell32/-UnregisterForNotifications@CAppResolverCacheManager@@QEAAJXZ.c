/*
 * XREFs of ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4368
 * Callers:
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800A511C (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?UnregisterForNotifications@CAppResolver@@UEAAJXZ @ 0x1800F7970 (-UnregisterForNotifications@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x1800A5480 (-_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::UnregisterForNotifications(CAppResolverCacheManager *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CAppResolverCacheManager::_UnregisterNotifyAll(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return 0LL;
}
