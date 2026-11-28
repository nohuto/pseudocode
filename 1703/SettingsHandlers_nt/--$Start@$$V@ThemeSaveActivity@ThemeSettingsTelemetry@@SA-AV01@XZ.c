/*
 * XREFs of ??$Start@$$V@ThemeSaveActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801914A8
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193570 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169B40 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180193CA4 (-StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

ThemeSettingsTelemetry::ThemeSaveActivity *__fastcall ThemeSettingsTelemetry::ThemeSaveActivity::Start<>(
        ThemeSettingsTelemetry::ThemeSaveActivity *this)
{
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"ThemeSaveActivity");
  *(_QWORD *)this = &ThemeSettingsTelemetry::ThemeSaveActivity::`vftable';
  ThemeSettingsTelemetry::ThemeSaveActivity::StartActivity(this);
  return this;
}
