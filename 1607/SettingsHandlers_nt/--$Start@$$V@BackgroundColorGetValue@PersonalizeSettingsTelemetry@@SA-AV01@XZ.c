/*
 * XREFs of ??$Start@$$V@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174DE8
 * Callers:
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180178860 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18017D234 (-StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::BackgroundColorGetValue *__fastcall PersonalizeSettingsTelemetry::BackgroundColorGetValue::Start<>(
        PersonalizeSettingsTelemetry::BackgroundColorGetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::StartActivity(this);
  return this;
}
