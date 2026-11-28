/*
 * XREFs of ??1RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180026488
 * Callers:
 *     ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA060 (-_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSe.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_RemoveLanguageProfileFromUIList_::_1_::dtor$0 @ 0x1800DA111 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--_RemoveLanguageProfileF.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800264E0 (-Destroy@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::~RemoveLanguageRequest(
        LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest *this)
{
  *(_QWORD *)this = &LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::`vftable';
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
