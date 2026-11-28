/*
 * XREFs of ?GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801464E8
 * Callers:
 *     ?GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18000E260 (-GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTimeToExpirationFiletime@CAlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18000E5C0 (-GetTimeToExpirationFiletime@CAlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTimeToExpirationFiletime@CMiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18000E8C0 (-GetTimeToExpirationFiletime@CMiniSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180144A28 (-GetTraceUtcRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceExpired@CTraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801466A0 (-IsRunningTraceExpired@CTraceSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18014B770 (-IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::GetTraceUtcRuntimeFiletime(
        Microsoft::Diagnostics::CTraceSlot *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  v2 = *((_QWORD *)this + 11) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 12) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 14);
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return v3;
}
