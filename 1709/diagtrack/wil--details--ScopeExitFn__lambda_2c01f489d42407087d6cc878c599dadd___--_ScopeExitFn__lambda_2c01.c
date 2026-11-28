/*
 * XREFs of wil::details::ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___::_ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___ @ 0x18012CE50
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x18012E81F (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_2c01f489d42407087d6cc878c599dadd_::operator() @ 0x18012D210 (_lambda_2c01f489d42407087d6cc878c599dadd_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___::_ScopeExitFn__lambda_2c01f489d42407087d6cc878c599dadd___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2c01f489d42407087d6cc878c599dadd_::operator()();
  }
  return result;
}
