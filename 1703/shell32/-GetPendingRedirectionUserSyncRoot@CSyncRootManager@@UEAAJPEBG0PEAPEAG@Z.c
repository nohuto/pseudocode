/*
 * XREFs of ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803880A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x180094410 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetPendingRedirectionUserSyncRoot(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((struct CSyncRootManagerCache **)this - 1);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::GetUserSyncRoot(*((RTL_SRWLOCK **)this + 2), a2, a3, 1, a4);
  return result;
}
