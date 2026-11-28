/*
 * XREFs of _lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator() @ 0x180151A9C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___::_ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___ @ 0x180151688 (wil--details--ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___--_ScopeExitFn__lambda_72a3.c)
 *     ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180153010 (-UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator()(char **a1)
{
  int v2; // eax
  __int64 v3[3]; // [rsp+40h] [rbp-1C8h] BYREF
  __int128 v4; // [rsp+58h] [rbp-1B0h] BYREF
  void **v5; // [rsp+70h] [rbp-198h] BYREF
  void *v6; // [rsp+78h] [rbp-190h] BYREF
  int v7[28]; // [rsp+180h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v3[2] = -2LL;
  if ( *(int *)*a1 < 0 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v5,
      L"Tracer_FailedToUpdateTrace_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v5 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v3[0] = (__int64)L"ErrorCode";
    v3[1] = 9LL;
    JsonBuilder::AddValue(&v6, &v4, 0, (__int64)v7, (char **)v3, 0xF7u, 4u, *a1);
    v2 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5,
           1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x183,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5);
  }
}
