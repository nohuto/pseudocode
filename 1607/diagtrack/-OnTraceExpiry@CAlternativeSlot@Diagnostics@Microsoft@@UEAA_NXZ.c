/*
 * XREFs of ?OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F3FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     ?GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F2084 (-GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CAlternativeSlot::OnTraceExpiry(Microsoft::Diagnostics::CAlternativeSlot *this)
{
  unsigned int v2; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  char v5; // bl
  const GUID *v6; // r8
  const GUID *v7; // r9
  bool v8; // zf
  __int64 v9; // rax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  char v14; // [rsp+38h] [rbp-29h] BYREF
  char v15; // [rsp+39h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h] BYREF
  char *v17; // [rsp+48h] [rbp-19h] BYREF
  char v18; // [rsp+50h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-9h]
  struct _GUID pData; // [rsp+68h] [rbp+7h] BYREF
  char *v21; // [rsp+88h] [rbp+27h]
  __int64 v22; // [rsp+90h] [rbp+2Fh]
  char *v23; // [rsp+98h] [rbp+37h]
  __int64 v24; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  v17 = (char *)this + 8;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CAlternativeSlot *)((char *)this + 8));
  std::_Check_C_return(v2);
  v18 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801710C7, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  v15 = 1;
  v5 = 0;
  v14 = 0;
  if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(this) )
  {
    Microsoft::Diagnostics::CTraceSlot::GetOwnerScenarioId(this, &pData);
    v16 = *((_QWORD *)this + 13);
    v8 = Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash((__int64)this, &pData, &v16, 0LL) == 0;
    v9 = *(_QWORD *)this;
    if ( v8 )
    {
      v15 = 0;
      v16 = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, GUID *, GUID *, __int64 *))(v9 + 32))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v16);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 430LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          v11,
          (void *)v12,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    else if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *))(v9 + 40))(this) )
    {
      v14 = 1;
      v16 = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CAlternativeSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v16);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 436LL;
        goto LABEL_12;
      }
    }
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v21 = &v15;
    v22 = 1LL;
    v23 = &v14;
    v24 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170FFF, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  if ( v14 == 1 || !v15 )
    v5 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
  return v5;
}
