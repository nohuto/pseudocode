/*
 * XREFs of ??$Start@AEAPEBG@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180189B14
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018ABD0 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18018C364 (-StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *__fastcall PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"SlideshowSourceManagerGetNamedValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::StartActivity(this, *a2);
  return this;
}
