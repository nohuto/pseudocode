/*
 * XREFs of ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180099D60
 * Callers:
 *     <none>
 * Callees:
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180099040 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataMo.c)
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B0950 (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::s_GenericAsyncThread(
        __int64 *a1)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
    *a1,
    a1[1]);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::ASYNC_PARAMS::`scalar deleting destructor'(a1);
  return 0LL;
}
