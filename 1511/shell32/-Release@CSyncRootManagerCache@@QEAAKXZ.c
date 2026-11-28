/*
 * XREFs of ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1802219D0
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2200 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ @ 0x1802219FC (-InternalRelease@-$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x180174D6C (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::Release(CSyncRootManagerCache *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CSyncRootManagerCache::`scalar deleting destructor'(this);
  return v1;
}
