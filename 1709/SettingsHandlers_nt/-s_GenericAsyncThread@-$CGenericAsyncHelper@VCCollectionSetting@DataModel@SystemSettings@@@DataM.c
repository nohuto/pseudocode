/*
 * XREFs of ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DAB10
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18009C9C0 (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettin.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x1800D5D88 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::s_GenericAsyncThread(
        __int64 *a1)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::DoAsyncWorkInternal(
    *a1,
    a1[1]);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::ASYNC_PARAMS::`scalar deleting destructor'(a1);
  return 0LL;
}
