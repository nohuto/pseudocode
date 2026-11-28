/*
 * XREFs of ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800E93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D58D0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@_K@Z @ 0x1800E039C (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     _lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator() @ 0x1800E8988 (_lambda_bf95d867e42b14fdbad7693d5e9f5da4_--operator().c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800EB37C (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z @ 0x1800EB4F8 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x1801681C0 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r15
  const struct _GUID *v6; // rdi
  char v7; // r12
  int v8; // eax
  int v9; // esi
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  unsigned __int8 v17; // di
  Microsoft::Diagnostics::ScenarioCounterStorage *v18; // rbx
  ULONGLONG TickCount64; // rax
  int v20; // eax
  void *v21; // rdx
  const char *v22; // r9
  __int64 result; // rax
  int v24; // [rsp+40h] [rbp-318h] BYREF
  int v25; // [rsp+44h] [rbp-314h] BYREF
  int v26[2]; // [rsp+48h] [rbp-310h] BYREF
  __int64 v27; // [rsp+50h] [rbp-308h]
  Microsoft::Diagnostics::EscalationWorkItem *v28; // [rsp+58h] [rbp-300h] BYREF
  char v29; // [rsp+60h] [rbp-2F8h]
  _BYTE v30[16]; // [rsp+68h] [rbp-2F0h] BYREF
  __int64 v31; // [rsp+78h] [rbp-2E0h]
  Microsoft::Diagnostics::EscalationWorkItem *v32; // [rsp+80h] [rbp-2D8h]
  char v33; // [rsp+88h] [rbp-2D0h]
  LPCWSTR pwsz[2]; // [rsp+90h] [rbp-2C8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-2B8h]
  char v36[8]; // [rsp+B0h] [rbp-2A8h] BYREF
  _BYTE v37[317]; // [rsp+B8h] [rbp-2A0h] BYREF
  char v38; // [rsp+1F5h] [rbp-163h]
  _BYTE v39[16]; // [rsp+2B0h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+2C0h] [rbp-98h] BYREF
  const struct _GUID *v41; // [rsp+2E0h] [rbp-78h]
  __int64 v42; // [rsp+2E8h] [rbp-70h]
  __int64 v43; // [rsp+2F0h] [rbp-68h]
  __int64 v44; // [rsp+2F8h] [rbp-60h]
  int *v45; // [rsp+300h] [rbp-58h]
  __int64 v46; // [rsp+308h] [rbp-50h]
  char v47[16]; // [rsp+310h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v31 = -2LL;
  v5 = *((_QWORD *)this + 19);
  if ( !v5 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      38LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      a4);
  try
  {
    v32 = this;
    v33 = 1;
    v28 = this;
    v29 = 1;
    v25 = 0;
    v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    v7 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz[0]) = 0;
    v8 = Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl(this, &v25, pwsz);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(xmmword_18026EB38, v6, 1);
      goto LABEL_18;
    }
    v10 = v8 + 2017128446;
    if ( v10 > 0x11 || (v11 = 133123, !_bittest(&v11, v10)) )
    {
      if ( v9 == -2017128447 )
        goto LABEL_15;
      if ( v9 != -2017128416 )
      {
        Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(xmmword_18026EB38, v6, 0);
        v7 = 1;
        goto LABEL_18;
      }
    }
    if ( v9 != -2017128447 )
    {
      if ( v9 != -2017128435 )
        goto LABEL_18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v36,
        L"TraceNotRunning_0",
        0x800000000000LL,
        0LL,
        0,
        0,
        1);
      v38 |= 0x10u;
      *(_QWORD *)v26 = L"ScenarioId";
      v27 = 10LL;
      JsonBuilder::AddValue(
        (unsigned int)v37,
        (unsigned int)v30,
        0,
        (unsigned int)v39,
        (__int64)v26,
        251,
        16,
        (__int64)v6);
      *(_QWORD *)v26 = L"ScenarioInstanceId";
      v27 = 18LL;
      JsonBuilder::AddValue((unsigned int)v37, (unsigned int)v30, 0, (unsigned int)v39, (__int64)v26, 251, 16, v5);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
              1);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          96LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v12);
LABEL_17:
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
LABEL_18:
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000004uLL) )
      {
        v41 = v6;
        v42 = 16LL;
        v43 = v5;
        v44 = 16LL;
        v24 = v9;
        v45 = &v24;
        v46 = 4LL;
        v14 = (const WCHAR *)pwsz;
        if ( si128.m128i_i64[1] >= 8uLL )
          v14 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v14);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6D6A, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v17 = (*((_BYTE *)this + 128) != 2) - 4;
      v18 = xmmword_18026EAE8;
      TickCount64 = GetTickCount64();
      Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioLastEscalationTimeByType(
        (__int64)v18,
        *((_QWORD *)this + 1),
        v17,
        TickCount64);
      Microsoft::Diagnostics::WorkItem::MarkComplete(this, v9);
      if ( v7 )
      {
        v20 = Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(this, v9, v25);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            115LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v20);
      }
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v9);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      v29 = 0;
      lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator()((__int64 *)&v28);
      Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        *((Microsoft::Diagnostics::ScenarioInst **)this + 19),
        v21);
      return (unsigned int)v9;
    }
LABEL_15:
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v36,
      L"ToggleTraceStarted_0",
      0x800000000000LL,
      0LL,
      0,
      0,
      1);
    v38 |= 0x10u;
    *(_QWORD *)v26 = L"ScenarioId";
    v27 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)v37,
      (unsigned int)v30,
      0,
      (unsigned int)v39,
      (__int64)v26,
      251,
      16,
      (__int64)v6);
    *(_QWORD *)v26 = L"ScenarioInstanceId";
    v27 = 18LL;
    JsonBuilder::AddValue((unsigned int)v37, (unsigned int)v30, 0, (unsigned int)v39, (__int64)v26, 251, 16, v5);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
            1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        87LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v13);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x78,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v22);
  }
  return result;
}
