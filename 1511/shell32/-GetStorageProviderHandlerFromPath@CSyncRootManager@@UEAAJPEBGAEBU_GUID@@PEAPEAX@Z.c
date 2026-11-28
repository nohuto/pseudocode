/*
 * XREFs of ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F5820
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18021DA4C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F587C (-GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CSyncRootManager::GetStorageProviderHandlerFromPath(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax

  *a4 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( result >= 0 )
    return CSyncRootManagerCache::GetStorageProviderHandlerFromPath(this[3], a2, a3, a4);
  return result;
}
