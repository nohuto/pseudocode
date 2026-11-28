/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18003A900
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1800478C3 (_SystemSettings--DataModel--CBackgroundAppsAppList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x180052A13 (_SystemSettings--DataModel--CBatterySaverSettingBackgourndAppList--DoGetValueAsyncW_ea_180052A13.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x180052BE3 (_SystemSettings--DataModel--CBatterySaverUsageAppList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1800FE163 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--DoGetValue_ea_1800FE163.c)
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$0 @ 0x1801280A1 (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x18018156F (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_18018156F.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801818C4 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x1801823A0 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1801C98B9 (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize();
}
