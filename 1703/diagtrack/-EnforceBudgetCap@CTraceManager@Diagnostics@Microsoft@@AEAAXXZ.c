/*
 * XREFs of ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801433BC
 * Callers:
 *     ?OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000F49C (-OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180143AE0 (-OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435A4 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435F8 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143BE0 (-ThrottleDownToNewCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144390 (-UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144554 (-UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::EnforceBudgetCap(Microsoft::Diagnostics::CTraceManager *this)
{
  const GUID *TotalBufferBudgetCap; // r9
  const GUID *v3; // r8
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // eax
  unsigned __int64 TotalBufferBudgetInUse; // [rsp+38h] [rbp-59h] BYREF
  const GUID *v8; // [rsp+40h] [rbp-51h] BYREF
  _Mtx_t v9; // [rsp+48h] [rbp-49h] BYREF
  char v10; // [rsp+50h] [rbp-41h]
  __int64 v11; // [rsp+58h] [rbp-39h]
  char v12[32]; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 *p_TotalBufferBudgetInUse; // [rsp+88h] [rbp-9h]
  int v14; // [rsp+90h] [rbp-1h]
  int v15; // [rsp+94h] [rbp+3h]
  const GUID **v16; // [rsp+98h] [rbp+7h]
  int v17; // [rsp+A0h] [rbp+Fh]
  int v18; // [rsp+A4h] [rbp+13h]
  char v19[32]; // [rsp+B8h] [rbp+27h] BYREF

  v11 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
  Microsoft::Diagnostics::CTraceManager::UpdateTraceBufferBudget(this);
  TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse(this);
  TotalBufferBudgetCap = (const GUID *)Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(this);
  v8 = TotalBufferBudgetCap;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    p_TotalBufferBudgetInUse = &TotalBufferBudgetInUse;
    v14 = 8;
    v15 = 0;
    v16 = &v8;
    v17 = 8;
    v18 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1801D0BF4,
      v3,
      TotalBufferBudgetCap,
      4u,
      (EVENT_DATA_DESCRIPTOR *)v12);
    TotalBufferBudgetCap = v8;
  }
  if ( TotalBufferBudgetInUse >= (unsigned __int64)TotalBufferBudgetCap )
  {
    if ( TotalBufferBudgetInUse > (unsigned __int64)TotalBufferBudgetCap )
      Microsoft::Diagnostics::CTraceManager::ThrottleDownToNewCap(this);
  }
  else
  {
    Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(this);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0B8B, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v19);
  if ( v10 )
  {
    v6 = _Mtx_unlock(v9);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
