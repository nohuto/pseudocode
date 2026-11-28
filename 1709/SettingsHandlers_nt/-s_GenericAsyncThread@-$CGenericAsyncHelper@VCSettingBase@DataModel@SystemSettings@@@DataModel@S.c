/*
 * XREFs of ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18006A410
 * Callers:
 *     <none>
 * Callees:
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180058270 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18009C9C0 (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::s_GenericAsyncThread(
        __int64 *a1)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
    *a1,
    a1[1]);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::ASYNC_PARAMS::`scalar deleting destructor'(a1);
  return 0LL;
}
