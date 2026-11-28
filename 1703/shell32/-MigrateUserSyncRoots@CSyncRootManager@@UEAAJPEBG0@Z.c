/*
 * XREFs of ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180388FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180388FE4 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManager::MigrateUserSyncRoots(
        struct CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache(this - 1);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::MigrateUserSyncRoots(this[2], a2, a3);
  return result;
}
