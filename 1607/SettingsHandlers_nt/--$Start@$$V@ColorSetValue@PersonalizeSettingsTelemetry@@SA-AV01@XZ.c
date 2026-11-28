/*
 * XREFs of ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18018692C
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AAD0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18018AFCC (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::ColorSetValue *__fastcall PersonalizeSettingsTelemetry::ColorSetValue::Start<>(
        PersonalizeSettingsTelemetry::ColorSetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ColorSetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity(this);
  return this;
}
