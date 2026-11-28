/*
 * XREFs of ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180118CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1801149C8 (--8CacheTraceInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801186CC (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BE54 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::OnTraceExpiry(Microsoft::Diagnostics::MiniSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  bool v5; // di
  __int64 v6; // r8
  __int64 *RandomWeightedMiniTrace; // rax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v15; // bl
  char v17; // [rsp+38h] [rbp-89h] BYREF
  __int128 v18; // [rsp+40h] [rbp-81h] BYREF
  std::_Ref_count_base *v19[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v20; // [rsp+60h] [rbp-61h] BYREF
  __int64 v21; // [rsp+68h] [rbp-59h] BYREF
  char v22[8]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v23; // [rsp+78h] [rbp-49h]
  int v24; // [rsp+80h] [rbp-41h] BYREF
  __int64 v25; // [rsp+88h] [rbp-39h]
  __int64 v26; // [rsp+90h] [rbp-31h]
  std::_Ref_count_base *v27; // [rsp+98h] [rbp-29h] BYREF
  std::_Ref_count_base *v28; // [rsp+A0h] [rbp-21h]
  char v29[32]; // [rsp+A8h] [rbp-19h] BYREF
  char *v30; // [rsp+C8h] [rbp+7h]
  int v31; // [rsp+D0h] [rbp+Fh]
  int v32; // [rsp+D4h] [rbp+13h]
  char pData[32]; // [rsp+D8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v26 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8F66, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v18 = 0LL;
  *(_OWORD *)v19 = 0LL;
  v17 = 0;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *))(*(_QWORD *)this + 40LL))(this) )
    goto LABEL_21;
  v5 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (__int64)this + 8,
         (_QWORD *)this + 3,
         (__int64)v19,
         0) != 0;
  RandomWeightedMiniTrace = (__int64 *)Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
                                         (__int64)this,
                                         &v27,
                                         v6);
  std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
    &v18,
    RandomWeightedMiniTrace);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  if ( v5
    && v19[0]
    && (v8 = v18) != 0
    && Microsoft::Diagnostics::CacheTraceInfo::operator==((const struct _GUID *)v18, (const struct _GUID *)v19[0]) )
  {
    Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((Microsoft::Diagnostics::MiniSlot *)((char *)this + 8));
  }
  else
  {
    v17 = 1;
    *((_BYTE *)this + 545) = 0;
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this
                                                                                                  + 32LL))(
           this,
           &GUID_NULL,
           &GUID_NULL,
           &v20);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        677LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v9);
    v8 = v18;
  }
  if ( v8 )
  {
    v22[0] = 0;
    v23 = 0LL;
    v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, __int64, GUID *, __int64, char *))(*(_QWORD *)this + 16LL))(
            this,
            v8,
            &GUID_NULL,
            v8 + 40,
            v22);
    v11 = retaddr;
    if ( v10 < 0 )
    {
      v12 = 684LL;
LABEL_23:
      wil::details::in1diag3::_Log_Hr(
        v11,
        v12,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  else
  {
LABEL_21:
    v21 = 0LL;
    LOBYTE(v24) = 0;
    v25 = 0LL;
    v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, __int64 *, int *))(*(_QWORD *)this + 16LL))(
            this,
            &GUID_NULL,
            &GUID_NULL,
            &v21,
            &v24);
    v11 = retaddr;
    if ( v10 < 0 )
    {
      v12 = 689LL;
      goto LABEL_23;
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v30 = &v17;
    v31 = 1;
    v32 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8ECA, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)v29);
  }
  v15 = v17;
  if ( v19[1] )
    std::_Ref_count_base::_Decref(v19[1]);
  if ( *((_QWORD *)&v18 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v18 + 1));
  return v15;
}
