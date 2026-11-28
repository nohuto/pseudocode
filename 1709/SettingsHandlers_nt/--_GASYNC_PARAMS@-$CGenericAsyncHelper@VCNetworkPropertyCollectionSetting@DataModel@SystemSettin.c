/*
 * XREFs of ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18009C9C0
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180065F30 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18006A410 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@S.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180098630 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@Data.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800B44B0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800B5390 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataM.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DAB10 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::ASYNC_PARAMS::`scalar deleting destructor'(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  operator delete(a1);
  return a1;
}
