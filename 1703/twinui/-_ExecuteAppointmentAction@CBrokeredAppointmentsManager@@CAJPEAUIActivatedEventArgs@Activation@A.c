/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1801AFA94
 * Callers:
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator() @ 0x1801A9934 (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--operator().c)
 *     _lambda_09a335436b02efae4408c6e316a9aad1_::operator() @ 0x1801A9ACC (_lambda_09a335436b02efae4408c6e316a9aad1_--operator().c)
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 *     _lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator() @ 0x1801A9D90 (_lambda_6d61553ad5aa0eb2119b567b3f9233af_--operator().c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801E71BC (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pAppointmentAction,
        const wchar_t *pszActionName,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionExecutionBroker> spActionExecutionBroker; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs> spActionArgs; // [rsp+38h] [rbp-48h] BYREF
  Windows::ApplicationModel::Actions::IActionActivationInfo *arg3; // [rsp+40h] [rbp-40h] BYREF
  Windows::ApplicationModel::Activation::IActivatedEventArgs *arg2; // [rsp+48h] [rbp-38h] BYREF
  HSTRING__ *arg1; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::StringReference v11; // [rsp+58h] [rbp-28h] BYREF

  spActionExecutionBroker.ptr_ = 0LL;
  arg2 = pAppointmentAction;
  arg3 = pActivationInfo;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
  Instance = CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               4u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               (LPVOID *)&spActionExecutionBroker.ptr_);
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(spActionExecutionBroker.ptr_, 0LL);
    spActionArgs.ptr_ = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(&v11, pszActionName);
    arg1 = v11._hstring;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                 &spActionArgs.ptr_,
                 &arg1,
                 &arg2,
                 &arg3);
    if ( Instance >= 0 )
      Instance = spActionExecutionBroker.ptr_->Execute(spActionExecutionBroker.ptr_, spActionArgs.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionArgs);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionExecutionBroker);
  return (unsigned int)Instance;
}
