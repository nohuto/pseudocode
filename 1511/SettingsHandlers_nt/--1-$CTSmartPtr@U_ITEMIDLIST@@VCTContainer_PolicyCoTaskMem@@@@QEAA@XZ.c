/*
 * XREFs of ??1?$CTSmartPtr@U_ITEMIDLIST@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180065DB4
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps_::_1_::dtor$9 @ 0x180047668 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CreatePackageMaps_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$8 @ 0x1800521AF (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$8.c)
 *     _CCoTaskMemPtr_tagRASENTRYW_::_CCoTaskMemPtr_tagRASENTRYW__::_1_::dtor$0 @ 0x180065D7B (_CCoTaskMemPtr_tagRASENTRYW_--_CCoTaskMemPtr_tagRASENTRYW__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$4 @ 0x18006722A (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection_::_1_::dtor$6 @ 0x180067242 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--GetSettingsCollection_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::HandleNotification_::_1_::dtor$5 @ 0x18006750C (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--HandleNotification_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$3 @ 0x1800691FF (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList_::_1_::dtor$5 @ 0x180069217 (_SystemSettings--DataModel--CConnectionVPNCollectionSetting--_RefreshList_--_1_--dtor$5.c)
 *     _VPNAdvPageInfo::_VPNAdvPageInfo_::_1_::dtor$5 @ 0x1800A9038 (_VPNAdvPageInfo--_VPNAdvPageInfo_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CVPNSettingsDynamicDatabase::_scalar_deleting_destructor__::_1_::dtor$7 @ 0x1800A93BA (_SystemSettings--DataModel--CVPNSettingsDynamicDatabase--_scalar_deleting_destructo_ea_1800A93BA.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$2 @ 0x180175736 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$4 @ 0x18017574E (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$5 @ 0x180177B8A (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTSmartPtr<_ITEMIDLIST,CTContainer_PolicyCoTaskMem>::~CTSmartPtr<_ITEMIDLIST,CTContainer_PolicyCoTaskMem>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
