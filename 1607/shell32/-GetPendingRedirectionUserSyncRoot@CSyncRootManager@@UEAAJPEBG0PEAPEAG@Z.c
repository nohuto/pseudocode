/*
 * XREFs of ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1804193F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1801A0B84 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetPendingRedirectionUserSyncRoot(
        RTL_SRWLOCK **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 1));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::GetUserSyncRoot(this[2], a2, a3, 1, a4);
  return result;
}
