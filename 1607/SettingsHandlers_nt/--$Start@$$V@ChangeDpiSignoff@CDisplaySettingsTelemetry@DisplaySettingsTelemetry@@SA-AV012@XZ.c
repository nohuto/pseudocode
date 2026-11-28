/*
 * XREFs of ??$Start@$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D47F0
 * Callers:
 *     ?Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5A50 (-Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5B10 (-Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B923C (--0-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P_ea_1800B923C.c)
 *     ?StartActivity@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800D6034 (-StartActivity@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff *this)
{
  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ChangeDpiSignoff");
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::StartActivity(this);
  return this;
}
