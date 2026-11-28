/*
 * XREFs of ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180389EE8
 * Callers:
 *     ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180389EA0 (-GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800417D8 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD154 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetStorageProviderInfo(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3)
{
  int StorageProviderInfo; // esi
  __int64 v7; // rdi

  *a3 = 0LL;
  StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v7 = 0LL;
    StorageProviderInfo = -2147023728;
    if ( this[3].Ptr )
    {
      while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v7), a2) )
      {
        if ( (PVOID)++v7 >= this[3].Ptr )
          goto LABEL_7;
      }
      StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                              *((const unsigned __int16 ***)this[2].Ptr + v7),
                              a3);
    }
LABEL_7:
    ReleaseSRWLockShared(this + 1);
  }
  return (unsigned int)StorageProviderInfo;
}
