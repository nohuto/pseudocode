/*
 * XREFs of ??1?$CAutoMemPtr@UVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@@QEAA@XZ @ 0x18007AFB8
 * Callers:
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$3 @ 0x180081D0B (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$3.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CAutoMemPtr<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER>::~CAutoMemPtr<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER>(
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
