/*
 * XREFs of ?_AddExtraListValues@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJAEBV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x1800AD850
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180097E00 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A83E4 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x18009D5EC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800AD8AC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddExtraListValues(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this,
        _QWORD **a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  const unsigned __int16 **Next; // rax
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v7 = *a2;
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
    (__int64)this,
    &v7);
  do
  {
    if ( !v7 )
      break;
    Next = (const unsigned __int16 **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                                        v4,
                                        &v7);
    v2 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(this, 0LL, *Next, 0LL);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
