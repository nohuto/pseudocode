/*
 * XREFs of ?OnNoRemainingEscalations@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x180149190
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::CAlternativeSlot *this,
        struct _GUID *a2,
        unsigned __int64 *a3)
{
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  std::_Ref_count_base *v10[2]; // [rsp+38h] [rbp-49h] BYREF
  _Mtx_t v11; // [rsp+48h] [rbp-39h] BYREF
  char v12; // [rsp+50h] [rbp-31h]
  __int64 v13; // [rsp+58h] [rbp-29h]
  _BYTE v14[32]; // [rsp+68h] [rbp-19h] BYREF
  const struct _GUID *v15; // [rsp+88h] [rbp+7h]
  int v16; // [rsp+90h] [rbp+Fh]
  int v17; // [rsp+94h] [rbp+13h]
  unsigned __int64 *v18; // [rsp+98h] [rbp+17h]
  int v19; // [rsp+A0h] [rbp+1Fh]
  int v20; // [rsp+A4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v13 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v15 = a2;
    v16 = 16;
    v17 = 0;
    v18 = a3;
    v19 = 8;
    v20 = 0;
    TlgWrite(v6, &unk_1801D1714, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  *(_OWORD *)v10 = 0LL;
  if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, a2, a3, (__int64 *)v10, 0) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x169,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)this + 128LL))(
    this,
    a2,
    *a3,
    0LL);
  if ( v10[1] )
    std::_Ref_count_base::_Decref(v10[1]);
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
