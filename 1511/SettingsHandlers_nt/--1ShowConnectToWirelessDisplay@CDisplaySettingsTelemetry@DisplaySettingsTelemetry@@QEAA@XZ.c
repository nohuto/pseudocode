/*
 * XREFs of ??1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BD4EC
 * Callers:
 *     _lambda_f35b6e2eed1175a5355c9c0b61a67760_::__lambda_f35b6e2eed1175a5355c9c0b61a67760_ @ 0x1800BC5BC (_lambda_f35b6e2eed1175a5355c9c0b61a67760_--__lambda_f35b6e2eed1175a5355c9c0b61a67760_.c)
 *     ??_G?$CTaskWrapper@V_lambda_f35b6e2eed1175a5355c9c0b61a67760_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800BDB10 (--_G-$CTaskWrapper@V_lambda_f35b6e2eed1175a5355c9c0b61a67760_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BEBCC (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     _CDisplayDataSingleton::ConnectWireless_::_1_::dtor$0 @ 0x1800BEC8F (_CDisplayDataSingleton--ConnectWireless_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::~ShowConnectToWirelessDisplay(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy();
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
