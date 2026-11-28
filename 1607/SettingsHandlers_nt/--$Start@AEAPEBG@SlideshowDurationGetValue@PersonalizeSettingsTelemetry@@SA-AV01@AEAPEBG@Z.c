/*
 * XREFs of ??$Start@AEAPEBG@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180195C30
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801970D0 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180198714 (-StartActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::SlideshowDurationGetValue *__fastcall PersonalizeSettingsTelemetry::SlideshowDurationGetValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::SlideshowDurationGetValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SlideshowDurationGetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDurationGetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDurationGetValue::StartActivity(this, *a2);
  return this;
}
