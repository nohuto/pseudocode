/*
 * XREFs of ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143BE0
 * Callers:
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801433BC (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435A4 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435F8 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleDownToNewCap(
        Microsoft::Diagnostics::CTraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int i; // edi
  unsigned __int64 TotalBufferBudgetInUse; // rbx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  unsigned int v9; // [rsp+38h] [rbp-9h] BYREF
  _Mtx_t v10; // [rsp+40h] [rbp-1h] BYREF
  char v11; // [rsp+48h] [rbp+7h]
  __int64 v12; // [rsp+50h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+58h] [rbp+17h] BYREF
  unsigned int *v14; // [rsp+78h] [rbp+37h]
  int v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+84h] [rbp+43h]

  v12 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D085B, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  for ( i = 0; i < 3; ++i )
  {
    v9 = 2 - i;
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*((Microsoft::Diagnostics::CTraceSlot **)this + 2 - i + 1))
      && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*((Microsoft::Diagnostics::CTraceSlot **)this + v9 + 1)) )
    {
      TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse(this);
      if ( TotalBufferBudgetInUse <= Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(this) )
        break;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v14 = &v9;
        v15 = 4;
        v16 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D088C, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::CTraceSlot **)this + v9 + 1));
    }
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
