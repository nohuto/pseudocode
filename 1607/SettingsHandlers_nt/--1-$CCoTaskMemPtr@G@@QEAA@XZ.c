/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180082BF8
 * Callers:
 *     _CCoTaskMemPtr__ITEMIDLIST_::_CCoTaskMemPtr__ITEMIDLIST__::_1_::dtor$1 @ 0x180082ADB (_CCoTaskMemPtr__ITEMIDLIST_--_CCoTaskMemPtr__ITEMIDLIST__--_1_--dtor$1.c)
 *     _CTSmartPtr__ITEMIDLIST_CTContainer_PolicyCoTaskMem_::_CTSmartPtr__ITEMIDLIST_CTContainer_PolicyCoTaskMem__::_1_::dtor$0 @ 0x180082C37 (_CTSmartPtr__ITEMIDLIST_CTContainer_PolicyCoTaskMem_--_CTSmartPtr__ITEMIDLIST_CTContainer_Policy.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CCollectionSetting_::ASYNC_PARAMS::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x180082F46 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CCollec_ea_180082F46.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps_::_1_::dtor$10 @ 0x180083EB9 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CreatePackageMaps_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$7 @ 0x18008ACAE (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$7.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue_::_1_::dtor$2 @ 0x1800AAEBF (_SystemSettings--DataModel--CDirectAccessListener--_GetConfigStringValue_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_GetDate_::_1_::dtor$0 @ 0x1800AB06C (_SystemSettings--DataModel--CDirectAccessListener--_GetDate_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$5 @ 0x1801986F4 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$6 @ 0x180198700 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x18019AAB0 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18019AAB0.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x18019AABC (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_18019AABC.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$3 @ 0x1801A1192 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$5 @ 0x1801A11AA (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$6 @ 0x1801A36F6 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x1801A6526 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$3 @ 0x1801A6532 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize_::_1_::dtor$0 @ 0x1801F2296 (_SystemSettings--DataModel--CUserManagerSingleton--GetUserTilePathBySize_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTile::GetNamedValue_::_1_::dtor$3 @ 0x180206A9C (_SystemSettings--DataModel--CUserTile--GetNamedValue_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
