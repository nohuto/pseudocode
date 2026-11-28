/*
 * XREFs of ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_cbdaf0f54ede3fa09b60365c797ffb29_@@_N@Z @ 0x1801FB21C
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18007EB30 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@Z @ 0x1801FD54C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801FF688 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x180200C54 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall LaunchCloudExperienceHostAsyncWithCallback<_lambda_cbdaf0f54ede3fa09b60365c797ffb29_>(
        __int64 a1,
        unsigned int a2,
        const struct UserPageTelemetry::ChangePassword *a3)
{
  int v4; // ebx
  __int64 v6[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[1] = -2LL;
  Details::LaunchCloudExperienceHostAndGetAsyncOperation(v6, (const WCHAR *)L"ms-cxh://SETCHANGEPWD", a2);
  UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v7, a3);
  v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_636e303e1299a29bbb6ee403e940ea7d_>(
         v6[0],
         v7);
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v7);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    return (unsigned int)v4;
  }
}
