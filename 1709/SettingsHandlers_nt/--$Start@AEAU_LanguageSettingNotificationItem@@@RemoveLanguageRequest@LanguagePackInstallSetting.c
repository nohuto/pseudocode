/*
 * XREFs of ??$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x180026308
 * Callers:
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA060 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180026348 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180026AB8 (-StartActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_Lan.c)
 */

LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest *__fastcall LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::Start<_LanguageSettingNotificationItem &>(
        LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "RemoveLanguageRequest");
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::`vftable';
  LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::StartActivity(this, a2);
  return this;
}
