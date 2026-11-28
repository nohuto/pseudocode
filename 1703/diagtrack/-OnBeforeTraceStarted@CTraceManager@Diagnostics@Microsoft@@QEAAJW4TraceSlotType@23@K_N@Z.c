/*
 * XREFs of ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x180143774
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180143528 (-GetAvailableBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435A4 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x180143D6C (-ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180143FA4 (-ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1801440B8 (-ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::OnBeforeTraceStarted(
        Microsoft::Diagnostics::CTraceManager *a1,
        unsigned int a2,
        unsigned int a3,
        char a4)
{
  __int64 TotalBufferBudgetCap; // rax
  unsigned int v7; // r10d
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  Microsoft::Diagnostics::CTraceManager *v18; // rcx
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  unsigned int v22; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-91h] BYREF
  const GUID *v24; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 AvailableBufferBudget; // [rsp+48h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-79h] BYREF
  int *v27; // [rsp+70h] [rbp-59h]
  __int64 v28; // [rsp+78h] [rbp-51h]
  const GUID **v29; // [rsp+80h] [rbp-49h]
  __int64 v30; // [rsp+88h] [rbp-41h]
  unsigned __int64 *p_AvailableBufferBudget; // [rsp+90h] [rbp-39h]
  __int64 v32; // [rsp+98h] [rbp-31h]
  unsigned int *v33; // [rsp+A0h] [rbp-29h]
  __int64 v34; // [rsp+A8h] [rbp-21h]
  char *v35; // [rsp+B0h] [rbp-19h]
  __int64 v36; // [rsp+B8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]
  char v38; // [rsp+148h] [rbp+7Fh] BYREF

  v38 = a4;
  v23 = a3;
  AvailableBufferBudget = Microsoft::Diagnostics::CTraceManager::GetAvailableBufferBudget(a1);
  TotalBufferBudgetCap = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap(a1);
  v7 = hProvider;
  v24 = (const GUID *)TotalBufferBudgetCap;
  v8 = (const GUID *)TotalBufferBudgetCap;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v22 = a2;
    v27 = (int *)&v22;
    v29 = &v24;
    p_AvailableBufferBudget = &AvailableBufferBudget;
    v33 = &v23;
    v35 = &v38;
    v28 = 4LL;
    v30 = 8LL;
    v32 = 8LL;
    v34 = 4LL;
    v36 = 1LL;
    TlgWrite(v9, &unk_1801D0F64, v10, v8, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v8 = v24;
    v7 = hProvider;
  }
  if ( !v8 )
    return 0LL;
  if ( v23 > (unsigned __int64)v8 )
  {
    if ( v7 > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v22 = a2;
        v27 = (int *)&v22;
        v29 = &v24;
        p_AvailableBufferBudget = &AvailableBufferBudget;
        v33 = &v23;
        v28 = 4LL;
        v30 = 8LL;
        v32 = 8LL;
        v34 = 4LL;
        TlgWrite(v12, &unk_1801D0E3A, v13, v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v15 = -2017128409;
    v16 = 250LL;
    goto LABEL_22;
  }
  v17 = a2;
  v18 = a1;
  if ( !v38 )
  {
    if ( v23 > AvailableBufferBudget )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::CTraceManager::ThrottleLowestPriorityTraces(a1, a2) )
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
        {
          v22 = a2;
          v27 = (int *)&v22;
          v29 = &v24;
          p_AvailableBufferBudget = &AvailableBufferBudget;
          v33 = &v23;
          v28 = 4LL;
          v30 = 8LL;
          v32 = 8LL;
          v34 = 4LL;
          TlgWrite(v19, &unk_1801D0ED0, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v15 = -2017128409;
        v16 = 299LL;
        goto LABEL_22;
      }
      v17 = a2;
      v18 = a1;
    }
    Microsoft::Diagnostics::CTraceManager::ThrottleLowerPriorityExclusives(v18, v17);
    return 0LL;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::CTraceManager::ThrottleForExclusiveTrace(a1, a2) )
    return 0LL;
  v15 = -2017128403;
  v16 = 275LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
    (const char *)v15);
  return v15;
}
