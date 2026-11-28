/*
 * XREFs of _lambda_6c994d14ae68c91644af8008fd017e2f_::operator() @ 0x180111564
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___::_ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___ @ 0x1801114D0 (wil--details--ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___--_ScopeExitFn__lambda_6c99.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1801141F0 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_6c994d14ae68c91644af8008fd017e2f_::operator()(__int64 *a1)
{
  int v2; // eax
  char v3; // [rsp+28h] [rbp-E0h]
  char v4; // [rsp+30h] [rbp-D8h]
  char v5; // [rsp+38h] [rbp-D0h]
  int v6[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h]
  _QWORD v8[3]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v9[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v10[317]; // [rsp+80h] [rbp-88h] BYREF
  char v11; // [rsp+1BDh] [rbp+B5h]
  _BYTE v12[16]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v8[2] = -2LL;
  v5 = 1;
  v4 = 0;
  v3 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v9,
    L"AlternativeTraceNotPreempted_0",
    0x800000000000LL,
    0LL,
    v3,
    v4,
    v5);
  v11 |= 0x10u;
  *(_QWORD *)v6 = L"ScenarioId";
  v7 = 10LL;
  JsonBuilder::AddValue((unsigned int)v10, (unsigned int)v8, 0, (unsigned int)v12, (__int64)v6, 251, 16, *a1);
  *(_QWORD *)v6 = L"ScenarioInstanceId";
  v7 = 18LL;
  JsonBuilder::AddValue((unsigned int)v10, (unsigned int)v8, 0, (unsigned int)v12, (__int64)v6, 251, 16, a1[1]);
  *(_QWORD *)v6 = L"TraceOwnedBy";
  v7 = 12LL;
  JsonBuilder::AddValue((unsigned int)v10, (unsigned int)v8, 0, (unsigned int)v12, (__int64)v6, 251, 16, a1[2] + 8);
  *(_QWORD *)v6 = L"TraceOwnedByInstanceId";
  v7 = 22LL;
  JsonBuilder::AddValue((unsigned int)v10, (unsigned int)v8, 0, (unsigned int)v12, (__int64)v6, 251, 16, a1[2] + 576);
  v2 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v9,
         1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      588LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v2);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
}
