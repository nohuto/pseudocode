/*
 * XREFs of _lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D299C
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_2b3018f571a65ef077f0e0038992ee6e_@@_N@Z @ 0x1801D03B0 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@AEAV_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@Z @ 0x1801D05EC (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_702512870b35afc1acaf3db8ed5f0585_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_702512870b35afc1acaf3db8ed5f0585_@@@Z @ 0x1801D254C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Sys_ea_1801D254C.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40E8 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall lambda_2b3018f571a65ef077f0e0038992ee6e_::_lambda_2b3018f571a65ef077f0e0038992ee6e_(
        UserPageTelemetry::ConnectMSAccountInvoke *a1,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(a1, a2);
  *((_QWORD *)a1 + 40) = *((_QWORD *)a2 + 40);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)a1 + 40);
  return a1;
}
