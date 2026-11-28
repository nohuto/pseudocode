/*
 * XREFs of ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_49e2a482308501440ef3a1c22ba39cb5_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_49e2a482308501440ef3a1c22ba39cb5_@@_N@Z @ 0x1801FB108
 * Callers:
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18007EB30 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_8f8e02938c7bfd602f428acdb1440bb5_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_8f8e02938c7bfd602f428acdb1440bb5_@@@Z @ 0x1801FD5E8 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Sys_ea_1801FD5E8.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FD890 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--_lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FF6D8 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--__lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall LaunchCloudExperienceHostAsyncWithCallback<_lambda_49e2a482308501440ef3a1c22ba39cb5_>(
        const WCHAR *a1,
        unsigned int a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 v6[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[1] = -2LL;
  Details::LaunchCloudExperienceHostAndGetAsyncOperation(v6, a1, a2);
  lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_(v7, a3);
  v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_8f8e02938c7bfd602f428acdb1440bb5_>(
         v6[0],
         v7);
  lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_((UserPageTelemetry::ConnectMSAccountInvoke *)v7);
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
