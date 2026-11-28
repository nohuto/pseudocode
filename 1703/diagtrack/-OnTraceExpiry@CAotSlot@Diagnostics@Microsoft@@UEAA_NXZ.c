/*
 * XREFs of ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014B910
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x18014AF00 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B3CC (-GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801501D8 (-ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CAotSlot::OnTraceExpiry(Microsoft::Diagnostics::CAotSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  bool v4; // r14
  __int64 *RandomAot; // rax
  std::_Ref_count_base *v6; // rdi
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  const GUID *v12; // r8
  const GUID *v13; // r9
  char v14; // bl
  int v15; // eax
  char v17; // [rsp+38h] [rbp-79h] BYREF
  __int64 v18; // [rsp+40h] [rbp-71h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-69h]
  std::_Ref_count_base *v20[2]; // [rsp+50h] [rbp-61h] BYREF
  _Mtx_t v21; // [rsp+60h] [rbp-51h] BYREF
  char v22; // [rsp+68h] [rbp-49h]
  __int64 v23; // [rsp+70h] [rbp-41h]
  std::_Ref_count_base *pData[2]; // [rsp+78h] [rbp-39h] BYREF
  char v25[32]; // [rsp+98h] [rbp-19h] BYREF
  char *v26; // [rsp+B8h] [rbp+7h]
  int v27; // [rsp+C0h] [rbp+Fh]
  int v28; // [rsp+C4h] [rbp+13h]
  char *v29; // [rsp+C8h] [rbp+17h]
  int v30; // [rsp+D0h] [rbp+1Fh]
  int v31; // [rsp+D4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v23 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v21,
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1BC6, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v17 = 0;
  if ( !*((_BYTE *)this + 610) )
  {
    *(_OWORD *)pData = 0LL;
    *(_OWORD *)v20 = 0LL;
    if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
      || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      goto LABEL_19;
    }
    v4 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (_QWORD *)this + 11,
           (_QWORD *)this + 13,
           (__int64 *)v20,
           0) != 0;
    RandomAot = Microsoft::Diagnostics::CAotSlot::GetRandomAot((__int64)this, &v18);
    std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(pData, RandomAot);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    v6 = pData[0];
    if ( v4
      && v20[0]
      && pData[0]
      && Microsoft::Diagnostics::CacheTraceInfo::operator==(
           (const struct _GUID *)pData[0],
           (const struct _GUID *)v20[0]) )
    {
      Microsoft::Diagnostics::CRunningTraceInfo::ExtendExpiration((char *)this + 88, *(_QWORD *)(v7 + 24), v20);
    }
    else
    {
      v17 = 1;
      v18 = 0LL;
      v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v18);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v8);
    }
    if ( v6 )
    {
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, std::_Ref_count_base *, GUID *, __int64))(*(_QWORD *)this + 16LL))(
             this,
             v6,
             &GUID_NULL,
             (__int64)v6 + 40);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 566LL;
LABEL_21:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    else
    {
LABEL_19:
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 16LL))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v18);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 571LL;
        goto LABEL_21;
      }
    }
    if ( v20[1] )
      std::_Ref_count_base::_Decref(v20[1]);
    if ( pData[1] )
      std::_Ref_count_base::_Decref(pData[1]);
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v26 = (char *)this + 610;
    v27 = 1;
    v28 = 0;
    v29 = &v17;
    v30 = 1;
    v31 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D1B09, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  v14 = v17;
  if ( v22 )
  {
    v15 = _Mtx_unlock(v21);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return v14;
}
