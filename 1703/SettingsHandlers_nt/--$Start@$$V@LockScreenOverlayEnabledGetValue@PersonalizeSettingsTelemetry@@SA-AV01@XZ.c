/*
 * XREFs of ??$Start@$$V@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180186494
 * Callers:
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180186CB0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180187074 (-StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *__fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::Start<>(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"LockScreenOverlayEnabledGetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::StartActivity(this);
  return this;
}
