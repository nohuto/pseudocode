/*
 * XREFs of ??$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x1800262C8
 * Callers:
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA324 (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 * Callees:
 *     ??0?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180026348 (--0-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800269A0 (-StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_La.c)
 */

LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest *__fastcall LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::Start<_LanguageSettingNotificationItem &>(
        LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "PrimaryLanguageRequest");
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::`vftable';
  LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::StartActivity(this, a2);
  return this;
}
