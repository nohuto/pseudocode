/*
 * XREFs of ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18025D2F8
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18025D324 (-InternalRelease@-$ComPtr@VCSyncRootManagerCache@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1804188DC (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::Release(CSyncRootManagerCache *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
    CSyncRootManagerCache::`scalar deleting destructor'(this, a2);
  return v2;
}
