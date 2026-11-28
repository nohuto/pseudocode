/*
 * XREFs of ??$Start@$$V@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180195BC0
 * Callers:
 *     ?_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A6B4 (-_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspec.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801988E4 (-StartActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues *__fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::Start<>(
        PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SlideshowDuration_GetValue_PossibleValues");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::`vftable';
  PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::StartActivity(this);
  return this;
}
