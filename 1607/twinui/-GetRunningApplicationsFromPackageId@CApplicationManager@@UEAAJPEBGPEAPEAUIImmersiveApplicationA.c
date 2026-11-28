/*
 * XREFs of ?GetRunningApplicationsFromPackageId@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18028F070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArrayPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18016CC2C (-InternalRelease@-$ComPtr@UIImmersiveApplicationArrayPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CImmersiveAppArray@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180177AB4 (-s_CreateInstance@CImmersiveAppArray@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEach@V_lambda_ad2570e7a4531c86a7b4c7620145f0a4_@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAXAEBV_lambda_ad2570e7a4531c86a7b4c7620145f0a4_@@@Z @ 0x18028C094 (--$ForEach@V_lambda_ad2570e7a4531c86a7b4c7620145f0a4_@@@-$CActivationBasedCollection@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::GetRunningApplicationsFromPackageId(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        struct IImmersiveApplicationArray **a3)
{
  const struct _GUID *v6; // rcx
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+28h] [rbp-18h] BYREF
  void *v10; // [rsp+38h] [rbp-8h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  void *v12; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease((__int64 *)&v12);
  v11 = CImmersiveAppArray::s_CreateInstance(v6, &v12);
  if ( v11 >= 0 )
  {
    v9[0] = &v11;
    v9[1] = a2;
    v10 = v12;
    if ( v12 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::ForEach<_lambda_ad2570e7a4531c86a7b4c7620145f0a4_>(
      (__int64)this + 424,
      (__int64)v9);
    Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease((__int64 *)&v10);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IImmersiveApplicationArray **))v12)(
              v12,
              &GUID_c6ed6dac_8fac_4598_a74c_69020137149c,
              a3);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = v11;
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease((__int64 *)&v12);
  return v7;
}
