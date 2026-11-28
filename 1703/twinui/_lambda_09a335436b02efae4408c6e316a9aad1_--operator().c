/*
 * XREFs of _lambda_09a335436b02efae4408c6e316a9aad1_::operator() @ 0x1801A9ACC
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_::Run @ 0x1801AE780 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_09a335436b02efa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A692C (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x1801A75EC (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1801AFA94 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x180238174 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 */

__int64 __fastcall lambda_09a335436b02efae4408c6e316a9aad1_::operator()(
        Windows::Foundation::DateTime *__formal,
        __int64 a2,
        Microsoft::WRL::Details::Dummy a3)
{
  IAsyncInfo *UniversalTime; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> spActionInfo; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spShowAction; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo> spMainWindowActivationInfo; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+38h] [rbp-28h] BYREF

  UniversalTime = (IAsyncInfo *)__formal[2].UniversalTime;
  spMainWindowActivationInfo.ptr_ = 0LL;
  spActionInfo.ptr_ = (Windows::ApplicationModel::Actions::IActionActivationInfo *)UniversalTime;
  LODWORD(spShowAction.ptr_) = 2;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const wchar_t **)&spActionInfo, a3);
  spActionInfo.ptr_ = *(Windows::ApplicationModel::Actions::IActionActivationInfo **)(v5 + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMainWindowActivationInfo);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &spMainWindowActivationInfo.ptr_,
         (HWND__ **)&__formal[6],
         (HSTRING__ **)&spActionInfo,
         (Windows::UI::ViewManagement::ViewSizePreference *)&spShowAction);
  if ( v7 < 0 )
    goto LABEL_7;
  spShowAction.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spShowAction);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         &spShowAction.ptr_,
         __formal,
         (Windows::Foundation::TimeSpan *)&__formal[1]);
  if ( v7 >= 0 )
  {
    spActionInfo.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &spMainWindowActivationInfo,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> >)&spActionInfo);
    if ( v7 >= 0 )
      v7 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
             spShowAction.ptr_,
             L"Windows.AppointmentsProvider.ShowTimeFrame",
             spActionInfo.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionInfo);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spShowAction);
  if ( v7 < 0 )
  {
LABEL_7:
    if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
      Template_zq(v6, &AppointmentActions_ExecuteActionFailure, L"Windows.AppointmentsProvider.ShowTimeFrame", v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMainWindowActivationInfo);
  return 0LL;
}
