/*
 * XREFs of wil::details::ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___::_ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___ @ 0x180159A5C
 * Callers:
 *     _Microsoft::Diagnostics::CAgentETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x18015ADC4 (_Microsoft--Diagnostics--CAgentETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_2da1865afc2456b10790dfbbb29c8a35_::operator() @ 0x180159D1C (_lambda_2da1865afc2456b10790dfbbb29c8a35_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___::_ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2da1865afc2456b10790dfbbb29c8a35_::operator()();
  }
  return result;
}
