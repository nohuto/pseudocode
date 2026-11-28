/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_702512870b35afc1acaf3db8ed5f0585_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_702512870b35afc1acaf3db8ed5f0585_@@@Z @ 0x1801D254C
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_2b3018f571a65ef077f0e0038992ee6e_@@_N@Z @ 0x1801D03B0 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@Z @ 0x1801D0200 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D299C (_lambda_2b3018f571a65ef077f0e0038992ee6e_--_lambda_2b3018f571a65ef077f0e0038992ee6e_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_702512870b35afc1acaf3db8ed5f0585_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  _BYTE v6[328]; // [rsp+28h] [rbp-150h] BYREF
  __int64 v7; // [rsp+188h] [rbp+10h] BYREF

  lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_(v6, a2);
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_>(
    &v7,
    (UserPageTelemetry::ConnectMSAccountInvoke *)v6);
  v3 = v7;
  if ( v7 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v7);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
