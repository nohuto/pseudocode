/*
 * XREFs of ?RemoveUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803F6D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18021DA4C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803F6D38 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemoveUserSyncRoot(CSyncRootManagerCache **this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemoveUserSyncRoot(this[3], a2);
  return result;
}
