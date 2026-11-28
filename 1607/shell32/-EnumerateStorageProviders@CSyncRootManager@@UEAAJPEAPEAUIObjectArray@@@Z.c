/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180418DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180418E10 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CSyncRootManager::EnumerateStorageProviders(CSyncRootManagerCache **this, struct IObjectArray **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 1));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::EnumerateStorageProviders(this[2], a2);
  return result;
}
