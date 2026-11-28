/*
 * XREFs of ??$Start@$$V@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180169594
 * Callers:
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016C950 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169A08 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180170398 (-StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::Start<>(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "BackgroundChooseFitGetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity(this);
  return this;
}
