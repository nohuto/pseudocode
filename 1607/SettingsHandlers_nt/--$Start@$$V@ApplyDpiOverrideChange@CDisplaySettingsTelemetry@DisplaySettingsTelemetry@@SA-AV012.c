/*
 * XREFs of ??$Start@$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B899C
 * Callers:
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C2AA0 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B923C (--0-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P_ea_1800B923C.c)
 *     ?StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C3CEC (-StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXX.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *this)
{
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::StartActivity(this);
  return this;
}
