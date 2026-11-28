/*
 * XREFs of ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A8124
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x1800A7C20 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIdentityProviderForConnectedUser(const _GUID *guidProvider, const _GUID *ppv, void **a3)
{
  HRESULT Instance_0; // ebx
  unsigned int v6; // edi
  __int64 v7; // rax
  IIdentityProvider *v8; // rcx
  unsigned int cProv; // [rsp+30h] [rbp-30h] BYREF
  IIdentityProvider *pIdProvider; // [rsp+38h] [rbp-28h] BYREF
  IIdentityStore *pIdStore; // [rsp+40h] [rbp-20h] BYREF
  _GUID ItGuid; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  Instance_0 = CoCreateInstance_0(
                 &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
                 0LL,
                 1u,
                 &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
                 (LPVOID *)&pIdStore);
  if ( Instance_0 >= 0 )
  {
    v6 = 0;
    Instance_0 = pIdStore->GetCount(pIdStore, &cProv);
    if ( cProv )
    {
      while ( 1 )
      {
        if ( Instance_0 < 0 || *a3 )
          goto LABEL_15;
        pIdProvider = 0LL;
        Instance_0 = pIdStore->GetAt(pIdStore, v6, &ItGuid, &pIdProvider);
        if ( Instance_0 < 0 )
          goto LABEL_11;
        v7 = *(_QWORD *)&ItGuid.Data1 - *(_QWORD *)&guidProvider->Data1;
        if ( *(_QWORD *)&ItGuid.Data1 == *(_QWORD *)&guidProvider->Data1 )
          v7 = *(_QWORD *)ItGuid.Data4 - *(_QWORD *)guidProvider->Data4;
        if ( v7 )
          goto LABEL_11;
        v8 = pIdProvider;
        if ( pIdProvider )
          break;
LABEL_12:
        pIdProvider = 0LL;
        if ( v8 )
          v8->Release(v8);
        if ( ++v6 >= cProv )
          goto LABEL_15;
      }
      Instance_0 = pIdProvider->QueryInterface(pIdProvider, &GUID_0d1b9e0c_e8ba_4f55_a81b_bce934b948f5, a3);
LABEL_11:
      v8 = pIdProvider;
      goto LABEL_12;
    }
LABEL_15:
    pIdStore->Release(pIdStore);
    if ( Instance_0 >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)Instance_0;
}
