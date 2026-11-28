/*
 * XREFs of ?RemoveAllUserSyncRoots@CSyncRootManager@@UEAAJPEBG@Z @ 0x18038ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038ACD4 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemoveAllUserSyncRoots(CSyncRootManagerCache **this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 5));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemoveAllUserSyncRoots(this[4], a2);
  return result;
}
