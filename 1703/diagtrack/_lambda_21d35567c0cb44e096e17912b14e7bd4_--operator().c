/*
 * XREFs of _lambda_21d35567c0cb44e096e17912b14e7bd4_::operator() @ 0x1801517E0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___::_ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___ @ 0x180151658 (wil--details--ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___--_ScopeExitFn__lambda_21d3.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180152908 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_21d35567c0cb44e096e17912b14e7bd4_::operator()(char **a1)
{
  int v2; // eax
  __int64 v3; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v4; // [rsp+50h] [rbp-B8h]
  __int64 v5; // [rsp+58h] [rbp-B0h]
  __int128 v6; // [rsp+60h] [rbp-A8h] BYREF
  void **v7; // [rsp+78h] [rbp-90h] BYREF
  int v8[66]; // [rsp+80h] [rbp-88h] BYREF
  int v9[28]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v5 = -2LL;
  if ( *(int *)*a1 < 0 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v7,
      L"Tracer_FailedToStartTracing_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v7 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v3 = (__int64)L"ScenarioId";
    v4 = 10LL;
    JsonBuilder::AddValue((void **)v8, &v6, 0, (__int64)v9, (char **)&v3, 0xFBu, 0x10u, a1[1]);
    v3 = (__int64)L"ErrorCode";
    v4 = 9LL;
    JsonBuilder::AddValue((void **)v8, &v6, 0, (__int64)v9, (char **)&v3, 0xF7u, 4u, *a1);
    v2 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v7,
           1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v7);
  }
}
