/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180099040
 * Callers:
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180099D60 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@S.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800C81A0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
        __int64 a1,
        __int64 a2)
{
  while ( 1 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 200), 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 184LL))(a1);
    if ( *(_BYTE *)(a1 + 204) )
      break;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 200), 0, 1) == 1 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 200), 0);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
