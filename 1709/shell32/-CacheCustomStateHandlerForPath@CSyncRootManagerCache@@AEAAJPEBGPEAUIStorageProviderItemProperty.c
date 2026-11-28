/*
 * XREFs of ?CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180388248
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180388D8C (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801ABCB0 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180389F88 (-GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsC.c)
 */

__int64 __fastcall CSyncRootManagerCache::CacheCustomStateHandlerForPath(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct IUnknown *a3)
{
  int StorageProviderInfoForSyncRoot; // eax
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CStorageProviderRootsCache *v14; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(this + 1);
  StorageProviderInfoForSyncRoot = CSyncRootManagerCache::GetStorageProviderInfoForSyncRoot(
                                     (CSyncRootManagerCache *)this,
                                     a2,
                                     &v14);
  v8 = StorageProviderInfoForSyncRoot;
  if ( StorageProviderInfoForSyncRoot >= 0 )
  {
    v11 = AgileGitPtr::Initialize((IAgileReference **)v14 + 29, v7, &GUID_8f6f9c3e_f632_4a9b_8d99_d2d7a11df56a, a3);
    v8 = v11;
    if ( v11 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6EA,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v11);
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_10;
    }
    v9 = (unsigned int)v8;
    v10 = 2401LL;
  }
  else
  {
    v9 = (unsigned int)StorageProviderInfoForSyncRoot;
    v10 = 2400LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)v9);
LABEL_10:
  ReleaseSRWLockExclusive(this + 1);
  return (unsigned int)v8;
}
