/*
 * XREFs of ?OnEndScenarioParsing@CAotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18000E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAotSlot::OnEndScenarioParsing(Microsoft::Diagnostics::CAotSlot *this, char a2)
{
  int v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // eax
  int cData; // [rsp+28h] [rbp-19h]
  __int64 v9; // [rsp+38h] [rbp-9h] BYREF
  _Mtx_t v10; // [rsp+40h] [rbp-1h] BYREF
  char v11; // [rsp+48h] [rbp+7h]
  __int64 v12; // [rsp+50h] [rbp+Fh]
  _BYTE v13[32]; // [rsp+58h] [rbp+17h] BYREF
  char *v14; // [rsp+78h] [rbp+37h]
  int v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+84h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  char v18; // [rsp+B0h] [rbp+6Fh] BYREF

  v18 = a2;
  v12 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v14 = &v18;
    v15 = 1;
    v16 = 0;
    TlgWrite(v4, &unk_1801D1B85, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  *((_BYTE *)this + 608) = 0;
  if ( !v18
    && Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    && !(unsigned __int8)Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
                           (_DWORD)this,
                           (int)this + 88,
                           (int)this + 104,
                           0,
                           0) )
  {
    v9 = 0LL;
    v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this
                                                                                                  + 32LL))(
           this,
           &GUID_NULL,
           &GUID_NULL,
           &v9);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v7,
        cData);
  }
  if ( v11 )
  {
    v3 = _Mtx_unlock(v10);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
