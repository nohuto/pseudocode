/*
 * XREFs of ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144390
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010BCC8 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801433BC (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180143528 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x1801463B0 (-GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801465A0 (-IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147A28 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::CTraceManager *this)
{
  char v2; // di
  __int64 v3; // rax
  Microsoft::Diagnostics::CTraceSlot *v4; // rbx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  unsigned int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+38h] [rbp-49h] BYREF
  unsigned int TraceBufferSizeBytes; // [rsp+3Ch] [rbp-45h] BYREF
  unsigned __int64 AvailableBufferBudget; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v13; // [rsp+48h] [rbp-39h] BYREF
  char v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+58h] [rbp-29h]
  _BYTE pData[32]; // [rsp+68h] [rbp-19h] BYREF
  int *v17; // [rsp+88h] [rbp+7h]
  int v18; // [rsp+90h] [rbp+Fh]
  int v19; // [rsp+94h] [rbp+13h]
  unsigned int *p_TraceBufferSizeBytes; // [rsp+98h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+1Fh]
  int v22; // [rsp+A4h] [rbp+23h]
  unsigned __int64 *p_AvailableBufferBudget; // [rsp+A8h] [rbp+27h]
  int v24; // [rsp+B0h] [rbp+2Fh]
  int v25; // [rsp+B4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
  v2 = 0;
  v3 = 0LL;
  v10 = 0;
  do
  {
    v4 = (Microsoft::Diagnostics::CTraceSlot *)*((_QWORD *)this + v3 + 1);
    if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(v4)
      || !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(v4) )
    {
      goto LABEL_15;
    }
    AvailableBufferBudget = Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget(this);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      v17 = &v10;
      v18 = 4;
      v19 = 0;
      TraceBufferSizeBytes = Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(v4);
      p_TraceBufferSizeBytes = &TraceBufferSizeBytes;
      v21 = 4;
      v22 = 0;
      p_AvailableBufferBudget = &AvailableBufferBudget;
      v24 = 8;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D07EE, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(v4);
    if ( v7 > AvailableBufferBudget )
      goto LABEL_15;
    if ( !Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(v4)
      || Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(v4) && !v2 )
    {
      v8 = Microsoft::Diagnostics::CTraceSlot::UnthrottleSlot(v4);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3E0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v8);
    }
    if ( Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(v4) )
      break;
    v2 = 1;
LABEL_15:
    v3 = (unsigned int)(v10 + 1);
    v10 = v3;
  }
  while ( (unsigned int)v3 < 3 );
  if ( v14 )
  {
    v9 = _Mtx_unlock(v13);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
