/*
 * XREFs of ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038900C (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderHandlerFromPath(
        CSyncRootManager *this,
        wchar_t *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  RTL_SRWLOCK *v9; // rcx

  *a4 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 40));
  if ( (int)result >= 0 )
  {
    v9 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    *a4 = 0LL;
    return CSyncRootManagerCache::GetHandlerFromPathHelper(v9, 0, a2, (__int64)a3, a4);
  }
  return result;
}
