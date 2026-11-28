/*
 * XREFs of ?IsRunningTraceExpired@CTraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801466A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801464E8 (-GetTraceUtcRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExpired(Microsoft::Diagnostics::CTraceSlot *this)
{
  __int64 v2; // rax
  int v3; // eax
  int v5; // eax
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  v2 = *((_QWORD *)this + 11) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 12) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1B5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  if ( !*((_BYTE *)this + 140) )
  {
    if ( v8 )
    {
      v3 = _Mtx_unlock(v7);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
    return 0;
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 14) + Microsoft::Diagnostics::CTraceSlot::GetTraceUtcRuntimeFiletime(this)) < *((_QWORD *)this + 16) )
  {
    if ( v8 )
    {
      v5 = _Mtx_unlock(v7);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    return 0;
  }
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return 1;
}
