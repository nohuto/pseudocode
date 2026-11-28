/*
 * XREFs of ?OnNoRemainingEscalations@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F3E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z @ 0x1800F319C (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        const struct _GUID *a2,
        unsigned __int64 *a3)
{
  unsigned int v6; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  std::_Ref_count_base *v9[2]; // [rsp+38h] [rbp-39h] BYREF
  char *v10; // [rsp+48h] [rbp-29h] BYREF
  char v11; // [rsp+50h] [rbp-21h]
  __int64 v12; // [rsp+58h] [rbp-19h]
  _BYTE v13[32]; // [rsp+68h] [rbp-9h] BYREF
  const struct _GUID *v14; // [rsp+88h] [rbp+17h]
  int v15; // [rsp+90h] [rbp+1Fh]
  int v16; // [rsp+94h] [rbp+23h]
  unsigned __int64 *v17; // [rsp+98h] [rbp+27h]
  int v18; // [rsp+A0h] [rbp+2Fh]
  int v19; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v12 = -2LL;
  v10 = (char *)this + 8;
  v6 = _Mtx_lock((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  std::_Check_C_return(v6);
  v11 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v14 = a2;
    v15 = 16;
    v16 = 0;
    v17 = a3;
    v18 = 8;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171140, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  *(_OWORD *)v9 = 0LL;
  if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, a2, a3, (__int64 *)v9) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      360LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  Microsoft::Diagnostics::CTraceSlot::RemoveTrace(this, a2, *a3);
  if ( v9[1] )
    std::_Ref_count_base::_Decref(v9[1]);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
}
