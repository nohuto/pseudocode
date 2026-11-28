/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x1800B1088
 * Callers:
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800B70B0 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataM.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800FBE20 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@Data.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::DoAsyncWorkInternal(
        __int64 a1,
        __int64 a2)
{
  while ( 1 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 184LL))(a1);
    if ( *(_BYTE *)(a1 + 212) )
      break;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 208), 0, 1) == 1 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 208), 0);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
