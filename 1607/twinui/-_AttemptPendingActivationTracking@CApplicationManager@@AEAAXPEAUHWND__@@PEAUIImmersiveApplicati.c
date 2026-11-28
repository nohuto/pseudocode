/*
 * XREFs of ?_AttemptPendingActivationTracking@CApplicationManager@@AEAAXPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x180292C58
 * Callers:
 *     ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z @ 0x18007D200 (-ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUII.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AddOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_bb299bb733d931796faa9380238be063_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BE08 (--$AddOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::_AttemptPendingActivationTracking(
        int **this,
        HWND a2,
        struct IImmersiveApplication *a3)
{
  HWND ForegroundWindow; // rax
  HWND v7; // rbx
  _QWORD v8[3]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  struct IImmersiveApplication *v10; // [rsp+78h] [rbp+20h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v7 = ForegroundWindow;
  if ( !ForegroundWindow || ForegroundWindow == a2 )
  {
    v10 = a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    v8[0] = this;
    v8[1] = a2;
    v8[2] = v7;
    v9[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9);
    CDelayIAMOperations::AddOperation<_lambda_bb299bb733d931796faa9380238be063_>(this[90], v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
}
