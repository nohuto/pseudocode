/*
 * XREFs of _lambda_afa838424cbd752ecb11cf13989d8764_::operator() @ 0x1802B0470
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_afa838424cbd752ecb11cf13989d8764_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z @ 0x1802B5400 (-Run@-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_afa838424cbd752ecb11cf13989d8764_@@@Intern.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AC89C (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x1802AD828 (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x1802AD934 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUH.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1802B66F8 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     Template_zq @ 0x1802B7CE4 (Template_zq.c)
 */

__int64 __fastcall lambda_afa838424cbd752ecb11cf13989d8764_::operator()(__int64 *a1)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v1; // rax
  __int64 v3; // rcx
  int v4; // ebx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *Reserved1; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v9; // [rsp+38h] [rbp-28h] BYREF

  v1 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)a1[2];
  v8 = 0LL;
  Reserved1 = v1;
  LODWORD(v7) = 2;
  Reserved1 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                                                    &v9,
                                                                                    (const WCHAR **)&Reserved1)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &v8,
         a1 + 6,
         (HSTRING *)&Reserved1,
         (int *)&v7);
  if ( v4 < 0 )
    goto LABEL_7;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         &v7,
         a1,
         a1 + 1);
  if ( v4 >= 0 )
  {
    Reserved1 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &v8,
           (__int64 *)&Reserved1);
    if ( v4 >= 0 )
      v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
             v7,
             L"Windows.AppointmentsProvider.ShowTimeFrame",
             Reserved1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v7);
  if ( v4 < 0 )
  {
LABEL_7:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      Template_zq(
        v3,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ShowTimeFrame",
        (unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
