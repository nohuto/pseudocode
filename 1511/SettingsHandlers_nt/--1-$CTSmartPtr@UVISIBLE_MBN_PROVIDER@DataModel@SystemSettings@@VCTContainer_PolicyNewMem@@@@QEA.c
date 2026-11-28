/*
 * XREFs of ??1?$CTSmartPtr@UVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x18007B23C
 * Callers:
 *     _CAutoMemPtr_SystemSettings::DataModel::VISIBLE_MBN_PROVIDER_::_CAutoMemPtr_SystemSettings::DataModel::VISIBLE_MBN_PROVIDER__::_1_::dtor$0 @ 0x18007AFFD (_CAutoMemPtr_SystemSettings--DataModel--VISIBLE_MBN_PROVIDER_--_CAutoMemPtr_SystemSettings--Data.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$4 @ 0x180081D38 (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$8 @ 0x180081D6C (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$8.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$12 @ 0x180081D84 (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$12.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CTSmartPtr<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER,CTContainer_PolicyNewMem>::~CTSmartPtr<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER,CTContainer_PolicyNewMem>(
        void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1);
    operator delete(v1);
  }
}
