/*
 * XREFs of ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF0D8 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF150 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1800EF94C (-ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x1800EFBAC (-ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1800EFCE4 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::OnBeforeTraceStarted(
        Microsoft::Diagnostics::CTraceManager *a1,
        unsigned int a2,
        int a3,
        char a4)
{
  __int64 TotalBufferBudgetCap; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  Microsoft::Diagnostics::CTraceManager *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int v18; // [rsp+30h] [rbp-79h] BYREF
  LPCGUID pActivityId; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 AvailableBufferBudget; // [rsp+48h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  int *v23; // [rsp+70h] [rbp-39h]
  __int64 v24; // [rsp+78h] [rbp-31h]
  unsigned __int64 *v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  unsigned __int64 *p_AvailableBufferBudget; // [rsp+90h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-11h]
  LPCGUID *p_pActivityId; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+A8h] [rbp-1h]
  char *v31; // [rsp+B0h] [rbp+7h]
  __int64 v32; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  char v34; // [rsp+128h] [rbp+7Fh] BYREF

  v34 = a4;
  LODWORD(pActivityId) = a3;
  AvailableBufferBudget = Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget(a1);
  TotalBufferBudgetCap = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(a1);
  v8 = (const GUID *)(unsigned int)hProvider;
  v9 = qword_1801CD868;
  v10 = TotalBufferBudgetCap;
  v20 = TotalBufferBudgetCap;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v18 = a2;
    v23 = (int *)&v18;
    v25 = &v20;
    p_AvailableBufferBudget = &AvailableBufferBudget;
    p_pActivityId = &pActivityId;
    v31 = &v34;
    v24 = 4LL;
    v26 = 8LL;
    v28 = 8LL;
    v30 = 4LL;
    v32 = 1LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180170991,
      v7,
      (LPCGUID)(unsigned int)hProvider,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v10 = v20;
    v9 = qword_1801CD868;
    v8 = (const GUID *)(unsigned int)hProvider;
  }
  if ( !v10 )
    return 0LL;
  if ( (unsigned int)pActivityId > v10 )
  {
    if ( (unsigned int)v8 > 4 && (qword_1801CD860 & 0x100002) != 0 && (v9 & 0x100002) == v9 )
    {
      v18 = a2;
      v23 = (int *)&v18;
      v25 = &v20;
      p_AvailableBufferBudget = &AvailableBufferBudget;
      p_pActivityId = &pActivityId;
      v24 = 4LL;
      v26 = 8LL;
      v28 = 8LL;
      v30 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_180170A1D,
        (LPCGUID)(unsigned int)pActivityId,
        v8,
        6u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v12 = -2017128409;
    v13 = 251LL;
    goto LABEL_25;
  }
  v14 = a2;
  v15 = a1;
  if ( !v34 )
  {
    if ( (unsigned int)pActivityId > AvailableBufferBudget )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::CTraceManager::ThrottleLowestPriorityTraces(a1, a2) )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100002) != 0
          && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
        {
          v18 = a2;
          v23 = (int *)&v18;
          v25 = &v20;
          p_AvailableBufferBudget = &AvailableBufferBudget;
          p_pActivityId = &pActivityId;
          v24 = 4LL;
          v26 = 8LL;
          v28 = 8LL;
          v30 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170877, v16, v17, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v12 = -2017128409;
        v13 = 300LL;
        goto LABEL_25;
      }
      v14 = a2;
      v15 = a1;
    }
    Microsoft::Diagnostics::CTraceManager::ThrottleLowerPriorityExclusives(v15, v14);
    return 0LL;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::CTraceManager::ThrottleForExclusiveTrace(a1, a2) )
    return 0LL;
  v12 = -2017128403;
  v13 = 276LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
    (const char *)v12);
  return v12;
}
