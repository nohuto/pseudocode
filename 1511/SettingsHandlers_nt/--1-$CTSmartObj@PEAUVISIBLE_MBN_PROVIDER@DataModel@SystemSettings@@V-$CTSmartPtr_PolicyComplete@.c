/*
 * XREFs of ??1?$CTSmartObj@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x18007B130
 * Callers:
 *     _CAutoMemPtr_SystemSettings::DataModel::VISIBLE_MBN_PROVIDER_::_CAutoMemPtr_SystemSettings::DataModel::VISIBLE_MBN_PROVIDER__::_1_::dtor$1 @ 0x18007B009 (_CAutoMemPtr_SystemSettings--DataModel--VISIBLE_MBN_PROVIDER_--_CAutoMemPtr_SystemS_ea_18007B009.c)
 *     _CTSmartPtr_SystemSettings::DataModel::VISIBLE_MBN_PROVIDER_CTContainer_PolicyNewMem_::_CTSmartPtr_SystemSettings::DataModel::VISIBLE_MBN_PROVIDER_CTContainer_PolicyNewMem__::_1_::dtor$0 @ 0x18007B281 (_CTSmartPtr_SystemSettings--DataModel--VISIBLE_MBN_PROVIDER_CTContainer_PolicyNewMem_--_CTSmartP.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$5 @ 0x180081D44 (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$9 @ 0x180081D78 (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$13 @ 0x180081D90 (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$13.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTSmartObj<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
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
