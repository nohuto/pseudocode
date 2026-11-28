/*
 * XREFs of ?UnthrottleHighestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EFFE8
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9E9C (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEF58 (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF0D8 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F22D8 (-GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F24DC (-IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F3648 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::UnthrottleHighestPriorityTraces(
        Microsoft::Diagnostics::CTraceManager *this)
{
  unsigned int v2; // eax
  char v3; // di
  __int64 v4; // rax
  Microsoft::Diagnostics::CTraceSlot *v5; // rbx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned int v9; // eax
  int v10; // eax
  int v11; // [rsp+38h] [rbp-39h] BYREF
  unsigned int TraceBufferSizeBytes; // [rsp+3Ch] [rbp-35h] BYREF
  unsigned __int64 AvailableBufferBudget; // [rsp+40h] [rbp-31h] BYREF
  char *v14; // [rsp+48h] [rbp-29h] BYREF
  char v15; // [rsp+50h] [rbp-21h]
  __int64 v16; // [rsp+58h] [rbp-19h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  int *v18; // [rsp+88h] [rbp+17h]
  int v19; // [rsp+90h] [rbp+1Fh]
  int v20; // [rsp+94h] [rbp+23h]
  unsigned int *p_TraceBufferSizeBytes; // [rsp+98h] [rbp+27h]
  int v22; // [rsp+A0h] [rbp+2Fh]
  int v23; // [rsp+A4h] [rbp+33h]
  unsigned __int64 *p_AvailableBufferBudget; // [rsp+A8h] [rbp+37h]
  int v25; // [rsp+B0h] [rbp+3Fh]
  int v26; // [rsp+B4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v16 = -2LL;
  v14 = (char *)this + 32;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  std::_Check_C_return(v2);
  v15 = 1;
  v3 = 0;
  v4 = 0LL;
  v11 = 0;
  do
  {
    v5 = (Microsoft::Diagnostics::CTraceSlot *)*((_QWORD *)this + v4 + 1);
    if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(v5)
      || !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(v5) )
    {
      goto LABEL_19;
    }
    AvailableBufferBudget = Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget(this);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      v18 = &v11;
      v19 = 4;
      v20 = 0;
      TraceBufferSizeBytes = Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(v5);
      p_TraceBufferSizeBytes = &TraceBufferSizeBytes;
      v22 = 4;
      v23 = 0;
      p_AvailableBufferBudget = &AvailableBufferBudget;
      v25 = 8;
      v26 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801702B1, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v9 = Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(v5);
    if ( v9 > AvailableBufferBudget )
      goto LABEL_19;
    if ( !Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(v5)
      || Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(v5) && !v3 )
    {
      v10 = Microsoft::Diagnostics::CTraceSlot::UnthrottleSlot(v5);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x38F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v10);
    }
    if ( Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(v5) )
      break;
    v3 = 1;
LABEL_19:
    v4 = (unsigned int)(v11 + 1);
    v11 = v4;
  }
  while ( (unsigned int)v4 < 3 );
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
}
