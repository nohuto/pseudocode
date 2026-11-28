/*
 * XREFs of wil::details::ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___::_ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___ @ 0x1801516A0
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$0 @ 0x180152FA9 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___::_ScopeExitFn__lambda_9b248c9d1c658d2bda7affd8ac3b9f00___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::CTracer::CancelTracing(*(Microsoft::Diagnostics::CTracer **)a1, 0);
  }
  return result;
}
