/*
 * XREFs of ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_2b3018f571a65ef077f0e0038992ee6e_@@_N@Z @ 0x1801D03B0
 * Callers:
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18019AF70 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_702512870b35afc1acaf3db8ed5f0585_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_702512870b35afc1acaf3db8ed5f0585_@@@Z @ 0x1801D254C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Sys_ea_1801D254C.c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D299C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--_lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D411C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--__lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall LaunchCloudExperienceHostAsyncWithCallback<_lambda_2b3018f571a65ef077f0e0038992ee6e_>(
        const WCHAR *a1,
        unsigned int a2,
        __int64 a3)
{
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-178h] BYREF
  __int64 v7; // [rsp+28h] [rbp-170h]
  _BYTE v8[336]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v7 = -2LL;
  Details::LaunchCloudExperienceHostAndGetAsyncOperation((__int64 *)v6, a1, a2);
  lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_(v8, a3);
  v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_702512870b35afc1acaf3db8ed5f0585_>(
         *(_QWORD *)v6,
         v8);
  lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_((UserPageTelemetry::ConnectMSAccountInvoke *)v8);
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
