/*
 * XREFs of _lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator() @ 0x1801489D4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___::_ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___ @ 0x1801489BC (wil--details--ScopeExitFn__lambda_ab191325f32e8b972ce17f6e0f2fe47f___--_ScopeExitFn__lambda_ab19.c)
 *     ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x18014AA98 (-TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D2E5C (-MakeScenarioSyntheticEvent@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigge.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator()(__int64 a1)
{
  int v2; // eax
  __int64 v3; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v4; // [rsp+50h] [rbp-B8h]
  __int128 v5; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+68h] [rbp-A0h]
  _BYTE v7[8]; // [rsp+78h] [rbp-90h] BYREF
  int v8[66]; // [rsp+80h] [rbp-88h] BYREF
  int v9[28]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v6 = -2LL;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (__int64)v7,
    L"AlternativeTraceNotPreempted_0",
    0x800000000000LL);
  v3 = (__int64)L"ScenarioId";
  v4 = 10LL;
  JsonBuilder::AddValue((void **)v8, &v5, 0, (__int64)v9, (char **)&v3, 0xFBu, 0x10u, *(char **)a1);
  v3 = (__int64)L"ScenarioInstanceId";
  v4 = 18LL;
  JsonBuilder::AddValue((void **)v8, &v5, 0, (__int64)v9, (char **)&v3, 0xFBu, 0x10u, *(char **)(a1 + 8));
  v3 = (__int64)L"TraceOwnedBy";
  v4 = 12LL;
  JsonBuilder::AddValue(
    (void **)v8,
    &v5,
    0,
    (__int64)v9,
    (char **)&v3,
    0xFBu,
    0x10u,
    (char *)(*(_QWORD *)(a1 + 16) + 88LL));
  v2 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v7,
         1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v2);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v7);
}
