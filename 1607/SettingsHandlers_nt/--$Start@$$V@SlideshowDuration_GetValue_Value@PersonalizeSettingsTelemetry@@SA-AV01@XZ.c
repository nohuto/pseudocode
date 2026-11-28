/*
 * XREFs of ??$Start@$$V@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180195BF8
 * Callers:
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019AAE8 (-_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801989A8 (-StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *__fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::Start<>(
        PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SlideshowDuration_GetValue_Value");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_Value::StartActivity(this);
  return this;
}
