/*
 * XREFs of ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F56F0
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
 *     ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F52F4 (-GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9694 (-ExtendExpiration@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceIn.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CAotSlot::OnTraceExpiry(Microsoft::Diagnostics::CAotSlot *this)
{
  unsigned int v2; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  bool v5; // r14
  __int64 *RandomAot; // rax
  std::_Ref_count_base *v7; // rdi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  char v13; // bl
  char v15; // [rsp+38h] [rbp-59h] BYREF
  __int64 v16; // [rsp+40h] [rbp-51h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-49h]
  std::_Ref_count_base *v18[2]; // [rsp+50h] [rbp-41h] BYREF
  char *v19; // [rsp+60h] [rbp-31h] BYREF
  char v20; // [rsp+68h] [rbp-29h]
  __int64 v21; // [rsp+70h] [rbp-21h]
  std::_Ref_count_base *pData[2]; // [rsp+78h] [rbp-19h] BYREF
  char *v23; // [rsp+98h] [rbp+7h]
  int v24; // [rsp+A0h] [rbp+Fh]
  int v25; // [rsp+A4h] [rbp+13h]
  char *v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+B0h] [rbp+1Fh]
  int v28; // [rsp+B4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v21 = -2LL;
  v19 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CAotSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v20 = 1;
  if ( (unsigned int)hProvider > 5
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801714FB, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v15 = 0;
  if ( !*((_BYTE *)this + 382) )
  {
    *(_OWORD *)pData = 0LL;
    *(_OWORD *)v18 = 0LL;
    if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this)
      || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *))(*(_QWORD *)this + 40LL))(this) )
    {
      goto LABEL_20;
    }
    v5 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (const struct _GUID *)((char *)this + 88),
           (_QWORD *)this + 13,
           (__int64 *)v18) != 0;
    RandomAot = Microsoft::Diagnostics::CAotSlot::GetRandomAot((__int64)this, &v16);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::operator=<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
      pData,
      RandomAot);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    v7 = pData[0];
    if ( v5
      && v18[0]
      && pData[0]
      && Microsoft::Diagnostics::CacheTraceInfo::operator==(
           (const struct _GUID *)pData[0],
           (const struct _GUID *)v18[0]) )
    {
      Microsoft::Diagnostics::CRunningTraceInfo::ExtendExpiration((char *)this + 88, *(_QWORD *)(v8 + 32), v18);
    }
    else
    {
      v15 = 1;
      v16 = 0LL;
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v16);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x225,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
    }
    if ( v7 )
    {
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, std::_Ref_count_base *, GUID *, __int64))(*(_QWORD *)this + 16LL))(
              this,
              v7,
              &GUID_NULL,
              (__int64)v7 + 16);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 557LL;
LABEL_22:
        wil::details::in1diag3::_Log_Hr(
          v11,
          (void *)v12,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    else
    {
LABEL_20:
      v16 = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 16LL))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v16);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 562LL;
        goto LABEL_22;
      }
    }
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    if ( pData[1] )
      std::_Ref_count_base::_Decref(pData[1]);
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v23 = (char *)this + 382;
    v24 = 1;
    v25 = 0;
    v26 = &v15;
    v27 = 1;
    v28 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171475, v3, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v13 = v15;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v19);
  return v13;
}
