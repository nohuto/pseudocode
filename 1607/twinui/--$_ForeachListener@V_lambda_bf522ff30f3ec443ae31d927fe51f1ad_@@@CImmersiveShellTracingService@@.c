/*
 * XREFs of ??$_ForeachListener@V_lambda_bf522ff30f3ec443ae31d927fe51f1ad_@@@CImmersiveShellTracingService@@AEAAXV_lambda_bf522ff30f3ec443ae31d927fe51f1ad_@@@Z @ 0x180540904
 * Callers:
 *     ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x180540A20 (-OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall CImmersiveShellTracingService::_ForeachListener<_lambda_bf522ff30f3ec443ae31d927fe51f1ad_>(
        RTL_SRWLOCK *a1)
{
  unsigned int i; // edi
  struct IObjectArray *v3; // rbx
  unsigned int v5; // [rsp+50h] [rbp+20h] BYREF
  struct IObjectArray *v6; // [rsp+60h] [rbp+30h] BYREF
  __int64 v7; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v6);
  if ( (int)CGITRegistrationList::GetCallbackArray(a1 + 16, &v6) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v6->lpVtbl->GetCount)(v6, &v5) >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v7 = 0LL;
      v3 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v3->lpVtbl->GetAt)(
             v3,
             i,
             &GUID_dded82e1_c4f9_43f0_93f0_76dd2375caea,
             &v7) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v6);
}
