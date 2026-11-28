/*
 * XREFs of ?IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1800F2690
 * Callers:
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F4400 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F5BE0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F2348 (-GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTraceSlot::IsRunningTraceProfileMinTraceDurationMet(
        Microsoft::Diagnostics::CTraceSlot *this,
        unsigned __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rax
  unsigned __int64 TraceSessionRuntimeFiletime; // rax
  const GUID *v7; // r9
  unsigned __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  char *v9; // [rsp+40h] [rbp-11h] BYREF
  char v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h]
  char v12[32]; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 *v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  unsigned __int64 *v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  unsigned __int64 v20; // [rsp+C0h] [rbp+6Fh] BYREF

  v20 = a2;
  v11 = -2LL;
  v9 = (char *)this + 8;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v3);
  v10 = 1;
  v4 = *((_QWORD *)this + 11) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 12) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      387LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  if ( !v20 )
    goto LABEL_6;
  TraceSessionRuntimeFiletime = Microsoft::Diagnostics::CTraceSlot::GetTraceSessionRuntimeFiletime(this);
  v8 = TraceSessionRuntimeFiletime;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v13 = &v20;
    v14 = 8;
    v15 = 0;
    v16 = &v8;
    v17 = 8;
    v18 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170ED4, (LPCGUID)0x100002, v7, 4u, (EVENT_DATA_DESCRIPTOR *)v12);
    TraceSessionRuntimeFiletime = v8;
  }
  if ( v20 >= TraceSessionRuntimeFiletime )
  {
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
    return 0;
  }
  else
  {
LABEL_6:
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
    return 1;
  }
}
