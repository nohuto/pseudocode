/*
 * XREFs of ?GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F2348
 * Callers:
 *     ?GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F079C (-GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1800F2690 (-IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::GetTraceSessionRuntimeFiletime(
        Microsoft::Diagnostics::CTraceSlot *this)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rbx
  char *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  v6 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v7 = 1;
  v3 = *((_QWORD *)this + 11) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 12) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v3 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      341LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 15);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
  return v4;
}
