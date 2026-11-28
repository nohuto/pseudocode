/*
 * XREFs of ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x18001A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x18001AB18 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 */

int __fastcall CSyncRootManager::GetStorageProviderInfo(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3)
{
  int result; // eax

  *a3 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( result >= 0 )
    return CSyncRootManagerCache::GetStorageProviderInfo(this[3], a2, a3);
  return result;
}
