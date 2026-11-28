/*
 * XREFs of ??1?$CTSmartPtr@UACCESS_POINT_INFO@DataModel@SystemSettings@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x18009C1D4
 * Callers:
 *     _CAutoMemPtr_SystemSettings::DataModel::ACCESS_POINT_INFO_::_CAutoMemPtr_SystemSettings::DataModel::ACCESS_POINT_INFO__::_1_::dtor$0 @ 0x18009BF89 (_CAutoMemPtr_SystemSettings--DataModel--ACCESS_POINT_INFO_--_CAutoMemPtr_SystemSettings--DataMod.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList_::_1_::dtor$6 @ 0x1800A1D86 (_SystemSettings--DataModel--CAccessPointListSetting--_AddCustomToApnList_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_BuildApnList_::_1_::dtor$7 @ 0x1800A25D7 (_SystemSettings--DataModel--CAccessPointListSetting--_BuildApnList_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CTSmartPtr<SystemSettings::DataModel::ACCESS_POINT_INFO,CTContainer_PolicyNewMem>::~CTSmartPtr<SystemSettings::DataModel::ACCESS_POINT_INFO,CTContainer_PolicyNewMem>(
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
