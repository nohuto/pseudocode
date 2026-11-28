/*
 * XREFs of wil::details::ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___::_ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___ @ 0x1800CC0C4
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::InitializeWpr_::_1_::dtor$0 @ 0x18008A546 (_Microsoft--Diagnostics--CTracer--InitializeWpr_--_1_--dtor$0.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___::_ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___(
        __int64 a1)
{
  int v2; // eax
  __int64 v3[2]; // [rsp+40h] [rbp-1B8h] BYREF
  __int128 v4; // [rsp+50h] [rbp-1A8h] BYREF
  void **v5; // [rsp+60h] [rbp-198h] BYREF
  void *v6; // [rsp+68h] [rbp-190h] BYREF
  int v7[28]; // [rsp+170h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( **(int **)a1 < 0 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v5,
        L"Tracer_FailedToInitializeTracer_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v3[1] = 9LL;
      v5 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v3[0] = (__int64)L"ErrorCode";
      JsonBuilder::AddValue(&v6, &v4, 0, (__int64)v7, (char **)v3, 0xF7u, 4u, *(char **)a1);
      v2 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5,
             1);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v2);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v5);
    }
  }
}
