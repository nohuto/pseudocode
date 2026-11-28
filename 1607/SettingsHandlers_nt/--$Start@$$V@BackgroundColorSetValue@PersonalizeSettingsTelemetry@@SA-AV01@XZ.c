/*
 * XREFs of ??$Start@$$V@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174E20
 * Callers:
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017C6F0 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18017D2F8 (-StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::BackgroundColorSetValue *__fastcall PersonalizeSettingsTelemetry::BackgroundColorSetValue::Start<>(
        PersonalizeSettingsTelemetry::BackgroundColorSetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::StartActivity(this);
  return this;
}
