/*
 * XREFs of ?IsRunningTraceProfileMinTraceDurationMet@CTraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180146790
 * Callers:
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x180149880 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x18014BDD0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180146430 (-GetTraceSessionRuntimeFiletime@CTraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTraceSlot::IsRunningTraceProfileMinTraceDurationMet(
        Microsoft::Diagnostics::CTraceSlot *this,
        unsigned __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  const GUID *TraceSessionRuntimeFiletime; // r9
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  int v9; // eax
  int v10; // eax
  _Mtx_t v11; // [rsp+38h] [rbp-29h] BYREF
  char v12; // [rsp+40h] [rbp-21h]
  _QWORD v13[2]; // [rsp+48h] [rbp-19h] BYREF
  char v14[32]; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int64 *v15; // [rsp+78h] [rbp+17h]
  int v16; // [rsp+80h] [rbp+1Fh]
  int v17; // [rsp+84h] [rbp+23h]
  _QWORD *v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+90h] [rbp+2Fh]
  int v20; // [rsp+94h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned __int64 v22; // [rsp+D0h] [rbp+6Fh] BYREF

  v22 = a2;
  v13[1] = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  v3 = *((_QWORD *)this + 11) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 12) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v3 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x156,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  if ( !v22 )
  {
    if ( v12 )
    {
      v4 = _Mtx_unlock(v11);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
    return 1;
  }
  TraceSessionRuntimeFiletime = (const GUID *)Microsoft::Diagnostics::CTraceSlot::GetTraceSessionRuntimeFiletime(this);
  v13[0] = TraceSessionRuntimeFiletime;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v15 = &v22;
    v16 = 8;
    v17 = 0;
    v18 = v13;
    v19 = 8;
    v20 = 0;
    TlgWrite(v7, &unk_1801D1411, v8, TraceSessionRuntimeFiletime, 4u, (EVENT_DATA_DESCRIPTOR *)v14);
    TraceSessionRuntimeFiletime = (const GUID *)v13[0];
  }
  if ( v22 < (unsigned __int64)TraceSessionRuntimeFiletime )
  {
    if ( v12 )
    {
      v9 = _Mtx_unlock(v11);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    return 1;
  }
  if ( v12 )
  {
    v10 = _Mtx_unlock(v11);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  return 0;
}
