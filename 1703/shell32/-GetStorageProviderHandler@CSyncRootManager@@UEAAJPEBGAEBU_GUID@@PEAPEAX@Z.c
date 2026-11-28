/*
 * XREFs of ?GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803883A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800508B8 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180387EFC (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderHandler(
        struct CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  RTL_SRWLOCK *v9; // rcx

  *a4 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache(this);
  if ( (int)result >= 0 )
  {
    v9 = (RTL_SRWLOCK *)this[3];
    *a4 = 0LL;
    return CSyncRootManagerCache::GetHandlerHelper(v9, 0, a2, (__int64)a3, a4);
  }
  return result;
}
