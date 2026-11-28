/*
 * XREFs of ?OnNoRemainingEscalations@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x180112140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        unsigned __int64 *a3)
{
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  std::_Ref_count_base *v9[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v10; // [rsp+40h] [rbp-78h]
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  const struct _GUID *v12; // [rsp+70h] [rbp-48h]
  int v13; // [rsp+78h] [rbp-40h]
  int v14; // [rsp+7Ch] [rbp-3Ch]
  unsigned __int64 *v15; // [rsp+80h] [rbp-38h]
  int v16; // [rsp+88h] [rbp-30h]
  int v17; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v10 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4CuLL) )
  {
    v12 = a2;
    v13 = 16;
    v14 = 0;
    v15 = a3;
    v16 = 8;
    v17 = 0;
    TlgWrite(v6, &unk_1801E8668, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)v9 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)a2, a3, (__int64)v9, 0) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1CF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, const struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)this + 144LL))(
    this,
    a2,
    *a3,
    0LL);
  if ( v9[1] )
    std::_Ref_count_base::_Decref(v9[1]);
}
