/*
 * XREFs of wil::details::ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___::_ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___ @ 0x1800CE898
 * Callers:
 *     _StandaloneAgentMain_::_1_::dtor$0 @ 0x1800CF52F (_StandaloneAgentMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_26b1c1272c930074f63f61c50bbaa740_::operator() @ 0x1800CE990 (_lambda_26b1c1272c930074f63f61c50bbaa740_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___::_ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_26b1c1272c930074f63f61c50bbaa740_::operator()();
  }
  return result;
}
