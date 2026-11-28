/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1803878B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1803878E8 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CSyncRootManager::EnumerateStorageProviders(
        struct CSyncRootManagerCache **this,
        struct IObjectArray **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache(this - 1);
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::EnumerateStorageProviders(this[2], a2);
  return result;
}
