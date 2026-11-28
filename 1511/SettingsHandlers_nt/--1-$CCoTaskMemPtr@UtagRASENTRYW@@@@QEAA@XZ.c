/*
 * XREFs of ??1?$CCoTaskMemPtr@UtagRASENTRYW@@@@QEAA@XZ @ 0x180065D54
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps_::_1_::dtor$5 @ 0x180047638 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CreatePackageMaps_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$5 @ 0x18005218B (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$2 @ 0x180067212 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$3 @ 0x18006721E (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::HandleNotification_::_1_::dtor$2 @ 0x180067500 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$1 @ 0x1800691E7 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$2 @ 0x1800691F3 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$2.c)
 *     _VPNAdvPageInfo::_VPNAdvPageInfo_::_1_::dtor$4 @ 0x1800A9028 (_VPNAdvPageInfo--_VPNAdvPageInfo_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_scalar_deleting_destructor__::_1_::dtor$6 @ 0x1800A93AA (_SystemSettings--DataModel--CVPNSettingsDynamicDatabase--_scalar_deleting_destructo_ea_1800A93AA.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$0 @ 0x18017571E (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$1 @ 0x18017572A (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x180177B72 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180254C2C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCoTaskMemPtr<tagRASENTRYW>::~CCoTaskMemPtr<tagRASENTRYW>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
