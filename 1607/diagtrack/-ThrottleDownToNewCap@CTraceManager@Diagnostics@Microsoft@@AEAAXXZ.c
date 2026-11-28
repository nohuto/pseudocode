/*
 * XREFs of ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF7A8
 * Callers:
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEF58 (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF150 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF194 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F34D8 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleDownToNewCap(
        Microsoft::Diagnostics::CTraceManager *this)
{
  unsigned int v2; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned int i; // edi
  unsigned __int64 TotalBufferBudgetInUse; // rbx
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v10; // [rsp+38h] [rbp-19h] BYREF
  char *v11; // [rsp+40h] [rbp-11h] BYREF
  char v12; // [rsp+48h] [rbp-9h]
  __int64 v13; // [rsp+50h] [rbp-1h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]

  v13 = -2LL;
  v11 = (char *)this + 32;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  std::_Check_C_return(v2);
  v12 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017031E, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  for ( i = 0; i < 3; ++i )
  {
    v10 = 2 - i;
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*((Microsoft::Diagnostics::CTraceSlot **)this + 2 - i + 1))
      && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*((Microsoft::Diagnostics::CTraceSlot **)this + v10 + 1)) )
    {
      TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse(this);
      if ( TotalBufferBudgetInUse <= Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(this) )
        break;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v15 = &v10;
        v16 = 4;
        v17 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017034F, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::CTraceSlot **)this + v10 + 1));
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
}
