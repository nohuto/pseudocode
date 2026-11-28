/*
 * XREFs of ??$Start@$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D81A4
 * Callers:
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DF82C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B923C (--0-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P_ea_1800B923C.c)
 *     ?StartActivity@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800DBD60 (-StartActivity@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD *this)
{
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LoadDisplayDataViaCCD");
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaCCD::StartActivity(this);
  return this;
}
