/*
 * XREFs of _lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_ @ 0x1801D411C
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@Z @ 0x1801D0200 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_2b3018f571a65ef077f0e0038992ee6e_@@_N@Z @ 0x1801D03B0 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@AEAV_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@@Z @ 0x1801D05EC (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@.c)
 *     _lambda_702512870b35afc1acaf3db8ed5f0585_::__lambda_702512870b35afc1acaf3db8ed5f0585_ @ 0x1801D4174 (_lambda_702512870b35afc1acaf3db8ed5f0585_--__lambda_702512870b35afc1acaf3db8ed5f0585_.c)
 *     ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801D5FA0 (--_E-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Found.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::Invoke_::_1_::dtor$5 @ 0x1801DE7EC (_SystemSettings--DataModel--CConnectMSAccount--Invoke_--_1_--dtor$5.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall lambda_2b3018f571a65ef077f0e0038992ee6e_::__lambda_2b3018f571a65ef077f0e0038992ee6e_(
        UserPageTelemetry::ConnectMSAccountInvoke *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 40);
  if ( v1 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke(this);
}
