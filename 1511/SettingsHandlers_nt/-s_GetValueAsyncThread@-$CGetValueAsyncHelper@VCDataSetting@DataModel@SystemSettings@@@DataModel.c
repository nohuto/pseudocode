/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180078E70
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800709F8 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEAG@Z @ 0x1800713E8 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::s_GetValueAsyncThread(
        __int64 a1)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::DoAsyncWorkInternal(
    *(_QWORD *)a1,
    *(RTL_SRWLOCK **)(a1 + 8),
    *(const WCHAR **)(a1 + 16));
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)a1);
  return 0LL;
}
