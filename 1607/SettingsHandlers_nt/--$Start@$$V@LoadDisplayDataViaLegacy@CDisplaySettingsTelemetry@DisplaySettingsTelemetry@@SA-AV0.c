/*
 * XREFs of ??$Start@$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D81DC
 * Callers:
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DF960 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B923C (--0-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P_ea_1800B923C.c)
 *     ?StartActivity@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800DBE24 (-StartActivity@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *this)
{
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LoadDisplayDataViaLegacy");
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::StartActivity(this);
  return this;
}
