/*
 * XREFs of ??1?$CAutoMemPtr@UVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@@QEAA@XZ @ 0x18009C19C
 * Callers:
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList_::_1_::dtor$1 @ 0x1800A06C9 (_SystemSettings--DataModel--CNetworkSelectionSetting--_BuildNetworkList_--_1_--dtor$1.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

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
