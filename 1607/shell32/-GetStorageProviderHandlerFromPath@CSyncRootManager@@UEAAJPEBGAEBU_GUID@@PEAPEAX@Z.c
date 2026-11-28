/*
 * XREFs of ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804196A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419118 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderHandlerFromPath(
        RTL_SRWLOCK **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  RTL_SRWLOCK *v9; // rcx

  *a4 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)this);
  if ( (int)result >= 0 )
  {
    v9 = this[3];
    *a4 = 0LL;
    return CSyncRootManagerCache::GetHandlerFromPathHelper(v9, 0, a2, (__int64)a3, a4);
  }
  return result;
}
