/*
 * XREFs of ??$Start@$$V@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x180191478
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801934C0 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169B40 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180193BD0 (-StartActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

ThemeSettingsTelemetry::RevertToCustomThemeActivity *__fastcall ThemeSettingsTelemetry::RevertToCustomThemeActivity::Start<>(
        ThemeSettingsTelemetry::RevertToCustomThemeActivity *this)
{
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"RevertToCustomThemeActivity");
  *(_QWORD *)this = &ThemeSettingsTelemetry::RevertToCustomThemeActivity::`vftable';
  ThemeSettingsTelemetry::RevertToCustomThemeActivity::StartActivity(this);
  return this;
}
