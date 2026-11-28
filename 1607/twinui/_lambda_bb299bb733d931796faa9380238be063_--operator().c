/*
 * XREFs of _lambda_bb299bb733d931796faa9380238be063_::operator() @ 0x18028D920
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18028DA40 (--R-$CDelayedOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003D16C (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueViewManagementTask@V_lambda_db2c8f4e35f08913841ac1af46aea9ac_@@@CIAMGlobals@@QEAAJV_lambda_db2c8f4e35f08913841ac1af46aea9ac_@@@Z @ 0x18028C4C4 (--$QueueViewManagementTask@V_lambda_db2c8f4e35f08913841ac1af46aea9ac_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ?Instance@IamTraceLogging@@KAPEAV1@XZ @ 0x18028F828 (-Instance@IamTraceLogging@@KAPEAV1@XZ.c)
 *     ?PendingActivation_@IamTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180290A50 (-PendingActivation_@IamTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bb299bb733d931796faa9380238be063_::operator()(__int64 a1)
{
  HWND ForegroundWindow; // rax
  HWND v3; // rcx
  char *v4; // rcx
  wil::TraceLoggingProvider *v5; // rax
  IamTraceLogging *v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+50h] [rbp+18h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>((_QWORD *)(a1 + 24), &v9);
  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow
    || (v3 = *(HWND *)(a1 + 8), ForegroundWindow == v3)
    && ForegroundWindow == *(HWND *)(a1 + 16)
    && *(HWND *)(*(_QWORD *)a1 + 704LL) != v3
    && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 416LL))(v9) )
  {
    v10 = &v8;
    v8 = *(_QWORD *)(a1 + 24);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    CIAMGlobals::QueueViewManagementTask<_lambda_db2c8f4e35f08913841ac1af46aea9ac_>(v4, &v8);
    v5 = IamTraceLogging::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
    {
      IamTraceLogging::Instance();
      IamTraceLogging::PendingActivation_(v6, *(HWND *)(a1 + 8));
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
