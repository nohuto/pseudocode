/*
 * XREFs of ?StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F5EF8
 * Callers:
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F14A0 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAotSlot::StartAnyAot(Microsoft::Diagnostics::CAotSlot *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const struct _GUID *v6; // rdi
  int started; // eax
  std::_Ref_count_base *v10[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+48h] [rbp-9h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  std::_Ref_count_base *v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  char *v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v11 = -2LL;
  *(_OWORD *)v10 = 0LL;
  v2 = 0;
  v3 = (_QWORD *)*((_QWORD *)this + 28);
  while ( 1 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == *((_QWORD **)this + 28) )
      break;
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=((__int64 *)v10, v3 + 3);
    v6 = (const struct _GUID *)v10[0];
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      v13 = v10[0];
      v14 = 16;
      v15 = 0;
      v16 = (char *)v10[0] + 16;
      v17 = 8;
      v18 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801713B6, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    started = Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(this, v6, 0, (__int64)v10);
    v2 = started;
    if ( started >= 0 )
    {
      v2 = 0;
      break;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2CD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)(unsigned int)started);
  }
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  return v2;
}
