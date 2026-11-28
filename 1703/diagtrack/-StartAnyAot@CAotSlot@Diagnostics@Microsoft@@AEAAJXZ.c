/*
 * XREFs of ?StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C2E0
 * Callers:
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C8CC (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180145884 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StartAnyAot(
        Microsoft::Diagnostics::CAotSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const struct _GUID *v9; // rsi
  int started; // eax
  unsigned int v11; // esi
  __int64 result; // rax
  std::_Ref_count_base *v13[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v14; // [rsp+48h] [rbp-70h]
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  std::_Ref_count_base *v16; // [rsp+70h] [rbp-48h]
  int v17; // [rsp+78h] [rbp-40h]
  int v18; // [rsp+7Ch] [rbp-3Ch]
  char *v19; // [rsp+80h] [rbp-38h]
  int v20; // [rsp+88h] [rbp-30h]
  int v21; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14 = -2LL;
  try
  {
    *(_OWORD *)v13 = 0LL;
    v11 = 0;
    v6 = (_QWORD *)*((_QWORD *)this + 28);
    v5 = v6;
    while ( 1 )
    {
      v6 = (_QWORD *)*v6;
      if ( v6 == v5 )
        break;
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=((__int64 *)v13, v6 + 3);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v9 = (const struct _GUID *)v13[0];
        v16 = v13[0];
        v17 = 16;
        v18 = 0;
        v19 = (char *)v13[0] + 40;
        v20 = 8;
        v21 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D19B0, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else
      {
        v9 = (const struct _GUID *)v13[0];
      }
      started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v9, 0, (__int64)v13, 0);
      v11 = started;
      if ( started >= 0 )
      {
        if ( v13[1] )
          std::_Ref_count_base::_Decref(v13[1]);
        return 0LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2FD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)started);
    }
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x302,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}
