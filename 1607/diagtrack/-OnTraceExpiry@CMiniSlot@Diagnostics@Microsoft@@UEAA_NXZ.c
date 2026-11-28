/*
 * XREFs of ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F77D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$?4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@1@@Z @ 0x18007D3FC (--$-4VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Mi.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800F4DDC (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F7508 (-GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9694 (-ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CMiniSlot::OnTraceExpiry(Microsoft::Diagnostics::CMiniSlot *this)
{
  unsigned int v2; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  bool v5; // si
  __int64 *RandomWeightedMiniTrace; // rax
  std::_Ref_count_base *v7; // rdi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  char v15; // bl
  char v17; // [rsp+38h] [rbp-69h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-61h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-59h]
  std::_Ref_count_base *v20[2]; // [rsp+50h] [rbp-51h] BYREF
  char *v21; // [rsp+60h] [rbp-41h] BYREF
  char v22; // [rsp+68h] [rbp-39h]
  __int64 v23; // [rsp+70h] [rbp-31h]
  std::_Ref_count_base *pData[2]; // [rsp+78h] [rbp-29h] BYREF
  char v25[32]; // [rsp+98h] [rbp-9h] BYREF
  char *v26; // [rsp+B8h] [rbp+17h]
  int v27; // [rsp+C0h] [rbp+1Fh]
  int v28; // [rsp+C4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v23 = -2LL;
  v21 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CMiniSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v22 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801717F1, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)pData = 0LL;
  *(_OWORD *)v20 = 0LL;
  v17 = 0;
  if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
    || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *))(*(_QWORD *)this + 40LL))(this) )
  {
    goto LABEL_19;
  }
  v5 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (const struct _GUID *)((char *)this + 88),
         (_QWORD *)this + 13,
         (__int64 *)v20) != 0;
  RandomWeightedMiniTrace = (__int64 *)Microsoft::Diagnostics::CMiniSlot::GetRandomWeightedMiniTrace(
                                         (__int64)this,
                                         &v18);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
    pData,
    RandomWeightedMiniTrace);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v7 = pData[0];
  if ( v5
    && v20[0]
    && pData[0]
    && Microsoft::Diagnostics::CacheTraceInfo::operator==((const struct _GUID *)pData[0], (const struct _GUID *)v20[0]) )
  {
    Microsoft::Diagnostics::CRunningTraceInfo::ExtendExpiration((char *)this + 88, *(_QWORD *)(v8 + 32), v20);
  }
  else
  {
    v17 = 1;
    v18 = 0LL;
    v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, GUID *, GUID *, std::_Ref_count_base **))(*(_QWORD *)this + 32LL))(
           this,
           &GUID_NULL,
           &GUID_NULL,
           &v18);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v9);
  }
  if ( v7 )
  {
    v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, std::_Ref_count_base *, GUID *, __int64))(*(_QWORD *)this + 16LL))(
            this,
            v7,
            &GUID_NULL,
            (__int64)v7 + 16);
    v13 = retaddr;
    if ( v10 < 0 )
    {
      v14 = 694LL;
LABEL_21:
      wil::details::in1diag3::_Log_Hr(
        v13,
        (void *)v14,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  else
  {
LABEL_19:
    v18 = 0LL;
    v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CMiniSlot *, GUID *, GUID *, std::_Ref_count_base **))(*(_QWORD *)this + 16LL))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v18);
    v13 = retaddr;
    if ( v10 < 0 )
    {
      v14 = 699LL;
      goto LABEL_21;
    }
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v26 = &v17;
    v27 = 1;
    v28 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017181D, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  v15 = v17;
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
  if ( pData[1] )
    std::_Ref_count_base::_Decref(pData[1]);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v21);
  return v15;
}
