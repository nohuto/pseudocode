/*
 * XREFs of ?GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV?$ComPtr@UIStorageProviderItemPropertySource@Provider@Storage@Windows@@@WRL@Microsoft@@PEA_NPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180388C0C
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180388D8C (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180196E80 (-GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProvid.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetCustomStatesAndStateHandler(
        __int64 a1,
        const WCHAR *a2,
        struct _GUID *a3,
        __int64 *a4,
        _BYTE *a5,
        __int64 *a6)
{
  CSyncRootManagerCache *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  HSTRING_HEADER *v12; // rax
  int ReinitializedCustomStateHandler; // eax
  CSyncRootManagerCache *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rax
  HSTRING_HEADER v20; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v21 = a2;
  *a6 = 0LL;
  *a5 = 0;
  if ( *a4 )
  {
LABEL_5:
    v22 = 0LL;
    v11 = *a4;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v21);
    ReinitializedCustomStateHandler = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v11 + 48LL))(
                                        v11,
                                        v12[1].Reserved.Reserved1,
                                        &v22);
    v10 = ReinitializedCustomStateHandler;
    if ( *a5 || ReinitializedCustomStateHandler != -2147023174 )
    {
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v15 = 2370LL;
        goto LABEL_13;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
      *a5 = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
      ReinitializedCustomStateHandler = CSyncRootManagerCache::GetReinitializedCustomStateHandler(v14, a3, (LPVOID *)a4);
      v10 = ReinitializedCustomStateHandler;
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v15 = 2365LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)ReinitializedCustomStateHandler);
LABEL_15:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        return v10;
      }
      v16 = *a4;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v21);
      ReinitializedCustomStateHandler = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v16 + 48LL))(
                                          v16,
                                          v17[1].Reserved.Reserved1,
                                          &v22);
      v10 = ReinitializedCustomStateHandler;
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v15 = 2366LL;
        goto LABEL_13;
      }
    }
    v18 = v22;
    v22 = 0LL;
    v10 = 0;
    *a6 = v18;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
  v9 = CSyncRootManagerCache::GetReinitializedCustomStateHandler(v8, a3, (LPVOID *)a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a5 = 1;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x931,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
