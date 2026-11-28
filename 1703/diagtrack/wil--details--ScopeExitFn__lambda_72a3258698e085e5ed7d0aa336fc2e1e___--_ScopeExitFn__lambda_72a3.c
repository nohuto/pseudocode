/*
 * XREFs of wil::details::ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___::_ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___ @ 0x180151688
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::UpdateTraceState_::_1_::dtor$0 @ 0x18015314A (_Microsoft--Diagnostics--CTracer--UpdateTraceState_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator() @ 0x180151A9C (_lambda_72a3258698e085e5ed7d0aa336fc2e1e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___::_ScopeExitFn__lambda_72a3258698e085e5ed7d0aa336fc2e1e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator()();
  }
  return result;
}
