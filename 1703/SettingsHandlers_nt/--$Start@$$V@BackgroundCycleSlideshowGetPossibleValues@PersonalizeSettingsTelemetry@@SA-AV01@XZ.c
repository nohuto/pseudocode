/*
 * XREFs of ??$Start@$$V@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180169624
 * Callers:
 *     ?GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016BD30 (-GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180170704 (-StartActivity@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues *__fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::Start<>(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "BackgroundCycleSlideshowGetPossibleValues");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::StartActivity(this);
  return this;
}
