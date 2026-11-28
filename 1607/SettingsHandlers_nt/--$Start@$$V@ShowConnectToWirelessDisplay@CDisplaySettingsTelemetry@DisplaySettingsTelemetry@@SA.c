/*
 * XREFs of ??$Start@$$V@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B89D4
 * Callers:
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BC084 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B923C (--0-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P_ea_1800B923C.c)
 *     ?StartActivity@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C3EB4 (-StartActivity@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *this)
{
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::StartActivity(this);
  return this;
}
