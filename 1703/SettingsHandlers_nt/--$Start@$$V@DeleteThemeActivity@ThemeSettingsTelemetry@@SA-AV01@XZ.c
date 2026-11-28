/*
 * XREFs of ??$Start@$$V@DeleteThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18019494C
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169B40 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801954FC (-StartActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

ThemeSettingsTelemetry::DeleteThemeActivity *__fastcall ThemeSettingsTelemetry::DeleteThemeActivity::Start<>(
        ThemeSettingsTelemetry::DeleteThemeActivity *this)
{
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"DeleteThemeActivity");
  *(_QWORD *)this = &ThemeSettingsTelemetry::DeleteThemeActivity::`vftable';
  ThemeSettingsTelemetry::DeleteThemeActivity::StartActivity(this);
  return this;
}
