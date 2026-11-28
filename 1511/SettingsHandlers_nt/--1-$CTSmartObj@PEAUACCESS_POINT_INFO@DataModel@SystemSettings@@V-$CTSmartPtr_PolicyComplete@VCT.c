/*
 * XREFs of ??1?$CTSmartObj@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x18007B098
 * Callers:
 *     _CAutoMemPtr_SystemSettings::DataModel::ACCESS_POINT_INFO_::_CAutoMemPtr_SystemSettings::DataModel::ACCESS_POINT_INFO__::_1_::dtor$1 @ 0x18007AF69 (_CAutoMemPtr_SystemSettings--DataModel--ACCESS_POINT_INFO_--_CAutoMemPtr_SystemSett_ea_18007AF69.c)
 *     _CTSmartPtr_SystemSettings::DataModel::ACCESS_POINT_INFO_CTContainer_PolicyNewMem_::_CTSmartPtr_SystemSettings::DataModel::ACCESS_POINT_INFO_CTContainer_PolicyNewMem__::_1_::dtor$0 @ 0x18007B1ED (_CTSmartPtr_SystemSettings--DataModel--ACCESS_POINT_INFO_CTContainer_PolicyNewMem_--_CTSmartPtr_.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor$7 @ 0x180080FBF (_SystemSettings--DataModel--CAccessPointListSetting--_AddCustomToApnList_--_1_--dtor$7.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList_::_1_::dtor$8 @ 0x180081874 (_SystemSettings--DataModel--CAccessPointListSetting--_BuildApnList_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
        void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 72);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1);
    operator delete(v1);
  }
}
