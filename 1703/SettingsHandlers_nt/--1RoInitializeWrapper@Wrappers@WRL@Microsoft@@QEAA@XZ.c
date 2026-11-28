/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180085FA4
 * Callers:
 *     _SystemSettings::DataModel::CActivationTroubleshooter::Invoke_::_1_::dtor$1 @ 0x18008A449 (_SystemSettings--DataModel--CActivationTroubleshooter--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180096C9A (_SystemSettings--DataModel--CBackgroundAppsAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppList::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x18009A9DB (_SystemSettings--DataModel--CBatterySaverUsageAppList--DoGetValueAsyncWork_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800C47BD (_SystemSettings--DataModel--CExtensionListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800F8098 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--DoGetValueAsyncWork_--_.c)
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$0 @ 0x18011A229 (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x1801A78C7 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1801A78C7.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801A7B68 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x1801A85ED (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::PCSystemShieldProviderCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801C3B63 (_SystemSettings--DataModel--PCSystemShieldProviderCollection--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801D639B (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize();
}
