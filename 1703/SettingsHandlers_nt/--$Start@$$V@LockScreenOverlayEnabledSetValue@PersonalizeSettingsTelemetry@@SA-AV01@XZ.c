/*
 * XREFs of ??$Start@$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x1801864C4
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801867F0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180187228 (-StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *__fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::Start<>(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"LockScreenOverlayEnabledSetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::StartActivity(this);
  return this;
}
