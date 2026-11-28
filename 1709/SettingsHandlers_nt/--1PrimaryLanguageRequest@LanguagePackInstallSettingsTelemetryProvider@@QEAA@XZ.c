/*
 * XREFs of ??1PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180026460
 * Callers:
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA324 (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_UpdatePrimaryLanguageInUIList_::_1_::dtor$0 @ 0x1800DA425 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--_UpdatePrimaryLanguageI.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800264E0 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::~PrimaryLanguageRequest(
        LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest *this)
{
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
