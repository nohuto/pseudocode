/*
 * XREFs of ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441328
 * Callers:
 *     _lambda_d19e9c6fbac2b30ad9a3bf543589c275_::operator() @ 0x180439208 (_lambda_d19e9c6fbac2b30ad9a3bf543589c275_--operator().c)
 *     ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x1804410F8 (-_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1801437A0 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x18043D4B4 (-ResultMightRequireRetry@CFSFolder@@KA_NJ@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSyncTransferStatusEndpoint(CFSFolder *this, const struct _GUID *a2, void **a3)
{
  __int64 *v3; // rdi
  int v6; // eax
  HRESULT v7; // ebx
  LPVOID v8; // rbx
  char v9; // al
  struct IUnknown *v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 912);
  if ( !*((_QWORD *)this + 114)
    || (v6 = (**(__int64 (__fastcall ***)(__int64))*v3)(*v3), v7 = v6, !*a3)
    || CFSFolder::ResultMightRequireRetry(v6) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(&CLSID_CWsPlatform, 0LL, 4u, &GUID_92063b66_622f_4e4c_9f76_e44e94ba3ee5, &ppv);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v8 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      v7 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown **))(*(_QWORD *)v8 + 40LL))(v8, &v13);
      if ( v7 >= 0 )
      {
        v9 = IsAgile(v13);
        v10 = v13;
        if ( v9 && (struct IUnknown *)*v3 != v13 )
        {
          if ( v13 )
            ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->AddRef)(v13);
          v12 = *v3;
          *v3 = (__int64)v10;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          v10 = v13;
        }
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v10->lpVtbl->QueryInterface)(
               v10,
               a2,
               a3);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v7;
}
