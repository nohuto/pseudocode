/*
 * XREFs of ?RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x180389A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180389A60 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemoveUserSyncRoot(
        struct CSyncRootManagerCache **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache(this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemoveUserSyncRoot(this[3], a2);
  return result;
}
