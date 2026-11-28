/*
 * XREFs of ??$Start@AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_N@Z @ 0x1801D058C
 * Callers:
 *     ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801D4CB0 (-SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D07B0 (--0-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAAX_N@Z @ 0x1801D50E8 (-StartActivity@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAAX_N@Z.c)
 */

RadioSettingsTelemetry::AirplaneModeEnabledActivity *__fastcall RadioSettingsTelemetry::AirplaneModeEnabledActivity::Start<bool &>(
        RadioSettingsTelemetry::AirplaneModeEnabledActivity *this,
        bool *a2)
{
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &RadioSettingsTelemetry::AirplaneModeEnabledActivity::`vftable';
  RadioSettingsTelemetry::AirplaneModeEnabledActivity::StartActivity(this, *a2);
  return this;
}
