/*
 * XREFs of _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x180103524
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801038E0 (-Run@-$CTaskWrapper@V_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103170 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ee78f180898b8808c1ccabb7ce669aad_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rcx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rax
  __int64 result; // rax
  unsigned int i; // ebx
  CGITCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64, struct IApplicationView *, __int64); // rax
  struct IApplicationView *v11; // rdx
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 16);
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    result = CGITCallbackArray::GetCount(v2, &v12);
  else
    result = v3(v2, &v12);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      v13 = 0LL;
      v6 = *(CGITCallbackArray **)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v7 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, &v13);
      else
        v8 = v7(v6, i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, &v13);
      if ( v8 >= 0 )
      {
        v9 = *(unsigned int *)(a1 + 8);
        v10 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *, __int64))(*(_QWORD *)v13 + 24LL);
        v11 = *(struct IApplicationView **)a1;
        if ( v10 == COverrideScaling::OnApplicationViewCompatibilityChanged )
          COverrideScaling::OnApplicationViewCompatibilityChanged((__int64)v13, v11, v9);
        else
          v10((__int64)v13, v11, v9);
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  return result;
}
