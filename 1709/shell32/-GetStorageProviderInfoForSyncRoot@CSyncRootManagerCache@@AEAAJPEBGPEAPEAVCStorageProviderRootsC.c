/*
 * XREFs of ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180389F88
 * Callers:
 *     ?CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180388248 (-CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemProperty.c)
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18038CF84 (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
 * Callees:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800412E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetStorageProviderInfoForSyncRoot(
        CSyncRootManagerCache *this,
        wchar_t *a2,
        struct CStorageProviderRootsCache **a3)
{
  __int64 v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v3 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    while ( (unsigned int)CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                            *(CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v3),
                            a2,
                            0LL,
                            0LL) )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 3) )
        goto LABEL_6;
    }
    *a3 = *(struct CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v3);
  }
LABEL_6:
  if ( *a3 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x974,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
