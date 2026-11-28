/*
 * XREFs of ??$_ForeachListener@V_lambda_470114de04d70e960fecd80f4366f4c3_@@@CImmersiveShellTracingService@@AEAAXV_lambda_470114de04d70e960fecd80f4366f4c3_@@@Z @ 0x180540840
 * Callers:
 *     ?OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z @ 0x180540A40 (-OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall CImmersiveShellTracingService::_ForeachListener<_lambda_470114de04d70e960fecd80f4366f4c3_>(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  unsigned int i; // edi
  struct IObjectArray *v4; // rbx
  unsigned int v6; // [rsp+50h] [rbp+20h] BYREF
  __int64 v7; // [rsp+58h] [rbp+28h]
  struct IObjectArray *v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v7 = a2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray(a1 + 16, &v8) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v8->lpVtbl->GetCount)(v8, &v6) >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v9 = 0LL;
      v4 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
             v4,
             i,
             &GUID_dded82e1_c4f9_43f0_93f0_76dd2375caea,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
}
