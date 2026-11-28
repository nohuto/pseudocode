/*
 * XREFs of ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_a2a358ee27f310bbfdc762cd7a565141_@@_N@Z @ 0x1801D04CC
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DDE90 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18019AF70 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_27b61ee8e3fe74681554847db7c25198_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_27b61ee8e3fe74681554847db7c25198_@@@Z @ 0x1801D249C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40C0 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801D5048 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall LaunchCloudExperienceHostAsyncWithCallback<_lambda_a2a358ee27f310bbfdc762cd7a565141_>(
        __int64 a1,
        unsigned int a2,
        const struct UserPageTelemetry::ChangePassword *a3)
{
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v7; // [rsp+28h] [rbp-160h]
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7 = -2LL;
  Details::LaunchCloudExperienceHostAndGetAsyncOperation((__int64 *)v6, (const WCHAR *)L"ms-cxh://SETCHANGEPWD", a2);
  UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v8, a3);
  v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_27b61ee8e3fe74681554847db7c25198_>(
         *(_QWORD *)v6,
         v8);
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v8);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      154LL,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
    return (unsigned int)v4;
  }
}
