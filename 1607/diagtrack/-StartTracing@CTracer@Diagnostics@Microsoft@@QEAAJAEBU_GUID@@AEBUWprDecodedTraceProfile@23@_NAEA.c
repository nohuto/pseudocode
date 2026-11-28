/*
 * XREFs of ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB30C
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338 (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800144FC (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB420 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTracer::StartTracing(
        Microsoft::Diagnostics::CTracer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::WprDecodedTraceProfile *a3,
        bool a4,
        bool *a5)
{
  int started; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-20h] BYREF
  char v14; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = 0;
  *(_QWORD *)&v12 = &v16;
  *((_QWORD *)&v12 + 1) = a2;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v13, &v12);
  started = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
  v9 = started;
  v16 = started;
  if ( started >= 0 )
  {
    started = Microsoft::Diagnostics::CTracer::StartTracingImpl(this, a3, a4, a5);
    v9 = started;
    v16 = started;
    if ( started >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 163LL;
  }
  else
  {
    v10 = 160LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)started);
LABEL_7:
  if ( v14 && *(int *)v13[0] < 0 )
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      v13[1],
      (__int64)&GUID_NULL,
      0x25u,
      0x5DCu,
      *(_DWORD *)v13[0],
      3,
      (__int64)L"CTracer::StartTracing() failed");
  return v9;
}
