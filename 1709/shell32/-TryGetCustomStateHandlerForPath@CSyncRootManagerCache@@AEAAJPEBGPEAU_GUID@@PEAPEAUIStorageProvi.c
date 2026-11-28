/*
 * XREFs of ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18038CF84
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180388D8C (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180389F88 (-GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsC.c)
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18038CEB8 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 */

__int64 __fastcall CSyncRootManagerCache::TryGetCustomStateHandlerForPath(
        RTL_SRWLOCK *this,
        wchar_t *a2,
        struct _GUID *a3,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a4)
{
  int StorageProviderInfoForSyncRoot; // eax
  CSyncRootManagerCache *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CStorageProviderRootsCache *v14; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  AcquireSRWLockShared(this + 1);
  StorageProviderInfoForSyncRoot = CSyncRootManagerCache::GetStorageProviderInfoForSyncRoot(
                                     (CSyncRootManagerCache *)this,
                                     a2,
                                     &v14);
  v10 = StorageProviderInfoForSyncRoot;
  if ( StorageProviderInfoForSyncRoot >= 0 )
  {
    StorageProviderInfoForSyncRoot = CSyncRootManagerCache::TryGetCustomStateHandler(
                                       v9,
                                       (const unsigned __int16 **)v14,
                                       a3,
                                       a4);
    v10 = StorageProviderInfoForSyncRoot;
    if ( StorageProviderInfoForSyncRoot >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 2327LL;
  }
  else
  {
    v11 = 2326LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)StorageProviderInfoForSyncRoot);
LABEL_7:
  ReleaseSRWLockShared(this + 1);
  return v10;
}
