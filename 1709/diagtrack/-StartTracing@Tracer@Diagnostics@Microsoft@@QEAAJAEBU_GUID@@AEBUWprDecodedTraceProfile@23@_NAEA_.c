/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110834
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E87C8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F688 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110964 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        Microsoft::Diagnostics::Tracer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::WprDecodedTraceProfile *a3,
        bool a4,
        bool *a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int started; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int v16[2]; // [rsp+40h] [rbp-378h] BYREF
  __int64 v17; // [rsp+48h] [rbp-370h]
  __int64 v18; // [rsp+50h] [rbp-368h]
  char v19; // [rsp+58h] [rbp-360h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-348h] BYREF
  char v21; // [rsp+78h] [rbp-340h] BYREF
  char v22; // [rsp+270h] [rbp-148h] BYREF
  char v23; // [rsp+370h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+0h]

  v18 = -2LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (__int64)v20,
    (__int64)L"Tracer_FailedToStartTracing_0");
  *(_QWORD *)v16 = L"ScenarioId";
  v17 = 10LL;
  JsonBuilder::AddValue(
    (unsigned int)&v21,
    (unsigned int)&v19,
    0,
    (unsigned int)&v22,
    (__int64)v16,
    251,
    16,
    (__int64)a2);
  v23 = 1;
  started = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v9, v10, v11);
  v13 = started;
  if ( started >= 0 )
  {
    started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, a4, a5);
    v13 = started;
    if ( started >= 0 )
    {
      v23 = 0;
      v13 = 0;
      goto LABEL_7;
    }
    v14 = 184LL;
  }
  else
  {
    v14 = 183LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)started);
LABEL_7:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v20);
  return v13;
}
