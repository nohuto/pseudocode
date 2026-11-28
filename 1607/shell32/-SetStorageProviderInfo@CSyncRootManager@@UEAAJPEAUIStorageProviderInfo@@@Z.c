/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041AFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x18041B028 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 */

__int64 __fastcall CSyncRootManager::SetStorageProviderInfo(
        CSyncRootManagerCache **this,
        struct IStorageProviderInfo *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::SetStorageProviderInfo(this[3], a2);
  return result;
}
