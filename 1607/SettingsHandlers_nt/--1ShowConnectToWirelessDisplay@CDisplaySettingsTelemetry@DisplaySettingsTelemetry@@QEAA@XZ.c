/*
 * XREFs of ??1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BAF48
 * Callers:
 *     _lambda_a76be1373b5434d469efa9002b83f969_::__lambda_a76be1373b5434d469efa9002b83f969_ @ 0x1800BA2B8 (_lambda_a76be1373b5434d469efa9002b83f969_--__lambda_a76be1373b5434d469efa9002b83f969_.c)
 *     ??_G?$CTaskWrapper@V_lambda_a76be1373b5434d469efa9002b83f969_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800BB4D0 (--_G-$CTaskWrapper@V_lambda_a76be1373b5434d469efa9002b83f969_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BC084 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     _CDisplayDataSingleton::ConnectWireless_::_1_::dtor$0 @ 0x1800BC147 (_CDisplayDataSingleton--ConnectWireless_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BCC4C (-Destroy@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::~ShowConnectToWirelessDisplay(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::`vftable';
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
