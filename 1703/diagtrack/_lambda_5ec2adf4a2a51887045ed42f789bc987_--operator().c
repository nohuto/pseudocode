/*
 * XREFs of _lambda_5ec2adf4a2a51887045ed42f789bc987_::operator() @ 0x18015195C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___::_ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x180151670 (wil--details--ScopeExitFn__lambda_5ec2adf4a2a51887045ed42f789bc987___--_ScopeExitFn__lambda_5ec2.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5ec2adf4a2a51887045ed42f789bc987_::operator()(__int64 a1)
{
  int v2; // eax
  __int64 v3[3]; // [rsp+40h] [rbp-1C8h] BYREF
  __int128 v4; // [rsp+58h] [rbp-1B0h] BYREF
  void **v5; // [rsp+70h] [rbp-198h] BYREF
  void *v6; // [rsp+78h] [rbp-190h] BYREF
  int v7[28]; // [rsp+180h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v3[2] = -2LL;
  if ( **(_BYTE **)a1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 72LL) + 136LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL),
      0LL);
  if ( **(int **)(a1 + 16) < 0 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v5,
      L"Tracer_FailedToSaveTrace_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v5 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v3[0] = (__int64)L"ErrorCode";
    v3[1] = 9LL;
    JsonBuilder::AddValue(&v6, &v4, 0, (__int64)v7, (char **)v3, 0xF7u, 4u, *(char **)(a1 + 16));
    v2 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5,
           1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5);
  }
}
