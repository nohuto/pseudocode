/*
 * XREFs of ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803876A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803876E0 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManager::DoesOverlapWithOtherSyncRoots(
        struct CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache(this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::DoesOverlapWithOtherSyncRoots(this[3], a2, a3);
  return result;
}
