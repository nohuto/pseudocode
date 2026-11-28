/*
 * XREFs of ??$Start@AEAPEBG@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180189AD4
 * Callers:
 *     ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018B5F0 (-SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18018BFEC (-StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::SlideshowDurationSetValue *__fastcall PersonalizeSettingsTelemetry::SlideshowDurationSetValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::SlideshowDurationSetValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"SlideshowDurationSetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDurationSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDurationSetValue::StartActivity(this, *a2);
  return this;
}
