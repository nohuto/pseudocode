/*
 * XREFs of ?OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180149440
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
 *     ?GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801461E0 (-GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnTraceExpiry(Microsoft::Diagnostics::CAlternativeSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  char v4; // bl
  bool v5; // zf
  __int64 v6; // rax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  char v14; // [rsp+38h] [rbp-59h] BYREF
  char v15; // [rsp+39h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-51h] BYREF
  _Mtx_t v17; // [rsp+48h] [rbp-49h] BYREF
  char v18; // [rsp+50h] [rbp-41h]
  __int64 v19; // [rsp+58h] [rbp-39h]
  _BYTE v20[32]; // [rsp+68h] [rbp-29h] BYREF
  char *v21; // [rsp+88h] [rbp-9h]
  int v22; // [rsp+90h] [rbp-1h]
  int v23; // [rsp+94h] [rbp+3h]
  char *v24; // [rsp+98h] [rbp+7h]
  int v25; // [rsp+A0h] [rbp+Fh]
  int v26; // [rsp+A4h] [rbp+13h]
  struct _GUID pData; // [rsp+B8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v19 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1693, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v4 = 1;
  v15 = 1;
  v14 = 0;
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    Microsoft::Diagnostics::CTraceSlot::GetOwnerScenarioId(this, &pData);
    v16 = *((_QWORD *)this + 13);
    v5 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, &pData, &v16, 0LL, 0) == 0;
    v6 = *(_QWORD *)this;
    if ( v5 )
    {
      v15 = 0;
      v16 = 0LL;
      v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, GUID *, GUID *, __int64 *))(v6 + 32))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v16);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 431LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          v8,
          (void *)v9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    else if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *))(v6 + 40))(this) )
    {
      v14 = 1;
      v16 = 0LL;
      v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v16);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 437LL;
        goto LABEL_11;
      }
    }
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v21 = &v15;
    v22 = 1;
    v23 = 0;
    v24 = &v14;
    v25 = 1;
    v26 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D16C6, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)v20);
  }
  if ( v14 != 1 && v15 )
    v4 = 0;
  if ( v18 )
  {
    v12 = _Mtx_unlock(v17);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return v4;
}
