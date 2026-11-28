/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z @ 0x180107C70
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180107B34 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1801088A4 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180108A94 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x180108BA4 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v8; // r14
  _QWORD *v9; // rsi
  const GUID *v10; // r9
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  unsigned int v25; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-A1h] BYREF
  _Mtx_t v27; // [rsp+40h] [rbp-99h] BYREF
  char v28; // [rsp+48h] [rbp-91h]
  __int64 v29; // [rsp+50h] [rbp-89h]
  _BYTE pData[32]; // [rsp+60h] [rbp-79h] BYREF
  int *v31; // [rsp+80h] [rbp-59h]
  __int64 v32; // [rsp+88h] [rbp-51h]
  _QWORD *v33; // [rsp+90h] [rbp-49h]
  __int64 v34; // [rsp+98h] [rbp-41h]
  _QWORD *v35; // [rsp+A0h] [rbp-39h]
  __int64 v36; // [rsp+A8h] [rbp-31h]
  unsigned int *v37; // [rsp+B0h] [rbp-29h]
  __int64 v38; // [rsp+B8h] [rbp-21h]
  char *v39; // [rsp+C0h] [rbp-19h]
  __int64 v40; // [rsp+C8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+4Fh]
  char v42; // [rsp+148h] [rbp+6Fh] BYREF

  v42 = a4;
  v29 = -2LL;
  v26 = a3;
  v8 = a5;
  v9 = a6;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v27,
    (struct _Mtx_internal_imp_t *)(a1 + 184));
  *v9 = *(_QWORD *)(a1 + 264)
      - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::TraceManager *)a1);
  *v8 = *(_QWORD *)(a1 + 264);
  LODWORD(v10) = hProvider;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x54uLL) )
  {
    v25 = a2;
    v31 = (int *)&v25;
    v32 = 4LL;
    v33 = v8;
    v34 = 8LL;
    v35 = v9;
    v36 = 8LL;
    v37 = &v26;
    v38 = 4LL;
    v39 = &v42;
    v40 = 1LL;
    TlgWrite(v11, &unk_1801E7AE5, v12, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v10) = hProvider;
  }
  if ( *v8 )
  {
    if ( (unsigned __int64)v26 > *v8 )
    {
      if ( (unsigned int)v10 > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x54uLL) )
      {
        v25 = a2;
        v31 = (int *)&v25;
        v32 = 4LL;
        v33 = v8;
        v34 = 8LL;
        v35 = v9;
        v36 = 8LL;
        v37 = &v26;
        v38 = 4LL;
        TlgWrite(v13, &unk_1801E7B71, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v16 = -2017128409;
      v17 = 288LL;
      goto LABEL_22;
    }
    v18 = a2;
    v19 = a1;
    if ( v42 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(a1, a2) )
      {
        v16 = -2017128403;
        v17 = 313LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)v16);
        goto LABEL_23;
      }
    }
    else
    {
      if ( (unsigned __int64)v26 > *v9 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(a1, a2) )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x54uLL) )
          {
            v25 = a2;
            v31 = (int *)&v25;
            v32 = 4LL;
            v33 = v8;
            v34 = 8LL;
            v35 = v9;
            v36 = 8LL;
            v37 = &v26;
            v38 = 4LL;
            TlgWrite(v20, &unk_1801E79CB, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v16 = -2017128409;
          v17 = 339LL;
          goto LABEL_22;
        }
        v18 = a2;
        v19 = a1;
      }
      Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(v19, v18);
    }
  }
  v16 = 0;
LABEL_23:
  if ( v28 )
  {
    v23 = _Mtx_unlock(v27);
    if ( v23 )
      std::_Throw_C_error(v23);
  }
  return v16;
}
