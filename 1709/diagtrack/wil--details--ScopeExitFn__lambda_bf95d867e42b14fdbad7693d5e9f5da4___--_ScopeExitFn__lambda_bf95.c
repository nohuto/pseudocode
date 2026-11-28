/*
 * XREFs of wil::details::ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___::_ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___ @ 0x1800E8764
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$1 @ 0x1800E98E3 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator() @ 0x1800E8988 (_lambda_bf95d867e42b14fdbad7693d5e9f5da4_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___::_ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator()();
  }
  return result;
}
