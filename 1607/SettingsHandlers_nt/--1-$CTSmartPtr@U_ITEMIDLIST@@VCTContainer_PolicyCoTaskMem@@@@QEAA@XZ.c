/*
 * XREFs of ??1?$CTSmartPtr@U_ITEMIDLIST@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180082C10
 * Callers:
 *     _CCoTaskMemPtr__ITEMIDLIST_::_CCoTaskMemPtr__ITEMIDLIST__::_1_::dtor$0 @ 0x180082ACF (_CCoTaskMemPtr__ITEMIDLIST_--_CCoTaskMemPtr__ITEMIDLIST__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps_::_1_::dtor$9 @ 0x180083EAD (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CreatePackageMaps_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CreatePackageMap_::_1_::dtor$6 @ 0x18008ACA2 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CreatePackageMap_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$2 @ 0x1801A1186 (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary_::_1_::dtor$4 @ 0x1801A119E (_SystemSettings--Personalization--AddCameraRollSourceDirectoriesIfNecessary_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$5 @ 0x1801A36EA (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$5.c)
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
