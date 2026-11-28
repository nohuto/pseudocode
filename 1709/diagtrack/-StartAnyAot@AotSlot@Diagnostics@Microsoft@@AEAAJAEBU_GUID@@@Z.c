/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x180116490
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116910 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180107B50 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012927C (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD **v6; // r12
  __int64 v7; // rcx
  const struct _GUID *v8; // rsi
  __int64 v9; // rax
  const GUID *v10; // r8
  const GUID *v11; // r9
  int started; // edi
  __int64 result; // rax
  _QWORD *i; // rbx
  __int64 v15; // [rsp+30h] [rbp-88h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v17; // [rsp+48h] [rbp-70h]
  char pData[32]; // [rsp+50h] [rbp-68h] BYREF
  const struct _GUID *v19; // [rsp+70h] [rbp-48h]
  int v20; // [rsp+78h] [rbp-40h]
  int v21; // [rsp+7Ch] [rbp-3Ch]
  unsigned __int8 *Data4; // [rsp+80h] [rbp-38h]
  int v23; // [rsp+88h] [rbp-30h]
  int v24; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    *(_OWORD *)v16 = 0LL;
    started = 0;
    v6 = (_QWORD **)*((_QWORD *)this + 18);
    for ( i = *v6; i != v6; i = (_QWORD *)*i )
    {
      LODWORD(v15) = 0;
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(v16);
      v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      v8 = (const struct _GUID *)v16[0];
      if ( !v7 )
        goto LABEL_30;
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)v16[0];
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)v16[0] )
        v9 = *(_QWORD *)a2->Data4 - *((_QWORD *)v16[0] + 1);
      if ( v9 )
      {
LABEL_30:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v19 = v8;
          v20 = 16;
          v21 = 0;
          Data4 = v8[2].Data4;
          v23 = 8;
          v24 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8971, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                    this,
                    v8,
                    0,
                    (__int64)v16,
                    (unsigned int *)&v15,
                    0);
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
            (__int64)*(&xmmword_18026EAD8 + 1),
            *((_DWORD *)this + 138),
            v15);
          if ( v16[1] )
            std::_Ref_count_base::_Decref(v16[1]);
          return 0LL;
        }
      }
    }
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)started);
    if ( v16[1] )
      std::_Ref_count_base::_Decref(v16[1]);
    result = (unsigned int)started;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3A0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}
