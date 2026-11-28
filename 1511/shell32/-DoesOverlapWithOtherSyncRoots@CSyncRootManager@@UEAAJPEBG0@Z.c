/*
 * XREFs of ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803F5050
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18021DA4C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803F5098 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManager::DoesOverlapWithOtherSyncRoots(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::DoesOverlapWithOtherSyncRoots(this[3], a2, a3);
  return result;
}
