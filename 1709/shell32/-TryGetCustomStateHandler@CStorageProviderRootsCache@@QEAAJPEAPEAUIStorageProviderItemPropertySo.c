/*
 * XREFs of ?TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18038CE08
 * Callers:
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18038CEB8 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AADD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::TryGetCustomStateHandler(
        CStorageProviderRootsCache *this,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a2)
{
  unsigned int v3; // edi
  int v5; // eax
  int v6; // ebx
  void *v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  v5 = AgileGitPtr::CopyLocal(
         (CStorageProviderRootsCache *)((char *)this + 232),
         &GUID_8f6f9c3e_f632_4a9b_8d99_d2d7a11df56a,
         &v8);
  v6 = v5;
  if ( v5 != -2147024809 )
  {
    if ( v5 >= 0 )
    {
      *a2 = (struct Windows::Storage::Provider::IStorageProviderItemPropertySource *)v8;
      v8 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6F9,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v5);
      v3 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return v3;
}
