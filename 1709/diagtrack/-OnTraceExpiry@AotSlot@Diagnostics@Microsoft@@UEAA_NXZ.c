/*
 * XREFs of ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801157C0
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
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180115C94 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BE54 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::OnTraceExpiry(Microsoft::Diagnostics::AotSlot *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  bool v5; // r14
  __int64 v6; // r8
  const struct _GUID *v7; // rsi
  __int64 *v8; // rax
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v16; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp-98h] BYREF
  int v22; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  _BYTE v25[8]; // [rsp+98h] [rbp-70h] BYREF
  std::_Ref_count_base *v26; // [rsp+A0h] [rbp-68h]
  _BYTE v27[32]; // [rsp+A8h] [rbp-60h] BYREF
  char *v28; // [rsp+C8h] [rbp-40h]
  int v29; // [rsp+D0h] [rbp-38h]
  int v30; // [rsp+D4h] [rbp-34h]
  char *v31; // [rsp+D8h] [rbp-30h]
  int v32; // [rsp+E0h] [rbp-28h]
  int v33; // [rsp+E4h] [rbp-24h]
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v24 = -2LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8B81, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v16 = 0;
  if ( !*((_BYTE *)this + 547) )
  {
    *(_OWORD *)v18 = 0LL;
    v17 = 0LL;
    v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v4 || !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 40LL))(this) )
      goto LABEL_23;
    v5 = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (__int64)this + 8,
           (_QWORD *)this + 3,
           (__int64)&v17,
           0) != 0;
    v6 = 0LL;
    v7 = (const struct _GUID *)v17;
    if ( *((_BYTE *)this + 545) )
      v6 = *(_QWORD *)(v17 + 40);
    v8 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this, v25, v6);
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(v18, v8);
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    if ( v5 && v7 && v18[0] && Microsoft::Diagnostics::CacheTraceInfo::operator==((const struct _GUID *)v18[0], v7) )
    {
      *((_BYTE *)this + 545) = 0;
      Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration((Microsoft::Diagnostics::AotSlot *)((char *)this + 8));
    }
    else
    {
      v16 = 1;
      *((_BYTE *)this + 545) = 0;
      v19 = 0LL;
      v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
             this,
             &GUID_NULL,
             &GUID_NULL,
             &v19);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          591LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v9);
    }
    if ( v18[0] )
    {
      LOBYTE(v21[0]) = 0;
      v21[1] = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, std::_Ref_count_base *, GUID *, __int64, _QWORD *))(*(_QWORD *)this + 16LL))(
              this,
              v18[0],
              &GUID_NULL,
              (__int64)v18[0] + 40,
              v21);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 599LL;
LABEL_25:
        wil::details::in1diag3::_Log_Hr(
          v11,
          v12,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    else
    {
LABEL_23:
      v20 = 0LL;
      LOBYTE(v22) = 0;
      v23 = 0LL;
      v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *, int *))(*(_QWORD *)this + 16LL))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v20,
              &v22);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 604LL;
        goto LABEL_25;
      }
    }
    if ( *((_QWORD *)&v17 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v17 + 1));
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v28 = (char *)this + 547;
    v29 = 1;
    v30 = 0;
    v31 = &v16;
    v32 = 1;
    v33 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8B3C, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  return v16;
}
