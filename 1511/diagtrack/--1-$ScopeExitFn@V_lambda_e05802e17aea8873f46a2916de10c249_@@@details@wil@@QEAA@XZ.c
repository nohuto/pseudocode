/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@wil@@QEAA@XZ @ 0x1800DA420
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$0 @ 0x1800DADAA (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_e05802e17aea8873f46a2916de10c249_>::~ScopeExitFn<_lambda_e05802e17aea8873f46a2916de10c249_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CTracer::CancelTracing(*(Microsoft::Diagnostics::CTracer **)a1);
  }
}
