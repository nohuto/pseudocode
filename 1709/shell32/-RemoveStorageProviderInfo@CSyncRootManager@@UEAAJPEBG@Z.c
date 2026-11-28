/*
 * XREFs of ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x18038B150
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x18038B184 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemoveStorageProviderInfo(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 5));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemoveStorageProviderInfo(this[4], a2);
  return result;
}
