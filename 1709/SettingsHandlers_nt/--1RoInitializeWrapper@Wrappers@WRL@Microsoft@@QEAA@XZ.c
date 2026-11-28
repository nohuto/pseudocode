/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180085030
 * Callers:
 *     _SystemSettings::DataModel::CActivationTroubleshooter::Invoke_::_1_::dtor$1 @ 0x1800893FC (_SystemSettings--DataModel--CActivationTroubleshooter--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800922FA (_SystemSettings--DataModel--CBackgroundAppsAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800B058D (_SystemSettings--DataModel--CExtensionListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1800B2E11 (_SystemSettings--NotificationsDataModel--CTrayIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800B2E8B (_SystemSettings--NotificationsDataModel--CTrayIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1800B7081 (_SystemSettings--NotificationsDataModel--SystemIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800B70EB (_SystemSettings--NotificationsDataModel--SystemIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800D5F78 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--DoGetValueAsyncWork_--_.c)
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$0 @ 0x180138F99 (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x18017D5D5 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_18017D5D5.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18017D879 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x18017E4CC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801A7A2B (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this,
        __int64 a2)
{
  if ( *(int *)this >= 0 )
    RoUninitialize(this, a2);
}
