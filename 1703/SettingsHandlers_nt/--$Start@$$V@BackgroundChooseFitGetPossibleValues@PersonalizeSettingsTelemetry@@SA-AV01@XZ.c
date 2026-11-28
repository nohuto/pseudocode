/*
 * XREFs of ??$Start@$$V@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180169564
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016BA00 (-GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801702C4 (-StartActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::Start<>(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "BackgroundChooseFitGetPossibleValues");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity(this);
  return this;
}
