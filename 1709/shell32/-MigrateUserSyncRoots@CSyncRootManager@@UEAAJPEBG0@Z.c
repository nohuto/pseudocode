/*
 * XREFs of ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18038A9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038AA24 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManager::MigrateUserSyncRoots(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 6));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::MigrateUserSyncRoots(this[3], a2, a3);
  return result;
}
