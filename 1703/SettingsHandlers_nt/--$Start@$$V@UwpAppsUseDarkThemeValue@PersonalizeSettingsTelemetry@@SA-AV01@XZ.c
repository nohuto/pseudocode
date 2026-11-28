/*
 * XREFs of ??$Start@$$V@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180177E0C
 * Callers:
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017C5B0 (-SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169AA4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18017D17C (-StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *__fastcall PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::Start<>(
        PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"UwpAppsUseDarkThemeValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
  PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::StartActivity(this);
  return this;
}
