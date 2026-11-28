/*
 * XREFs of ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x180389660
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180389690 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemoveStorageProviderInfo(
        struct CSyncRootManagerCache **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache(this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemoveStorageProviderInfo(this[3], a2);
  return result;
}
