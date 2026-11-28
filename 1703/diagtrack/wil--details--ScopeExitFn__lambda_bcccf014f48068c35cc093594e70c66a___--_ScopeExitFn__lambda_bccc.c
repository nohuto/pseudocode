/*
 * XREFs of wil::details::ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___::_ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___ @ 0x180159A74
 * Callers:
 *     _Microsoft::Diagnostics::CAgentETWConsumer::ListenerThreadProc_::_1_::dtor$2 @ 0x18015ADDC (_Microsoft--Diagnostics--CAgentETWConsumer--ListenerThreadProc_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_bcccf014f48068c35cc093594e70c66a_::operator() @ 0x180159D90 (_lambda_bcccf014f48068c35cc093594e70c66a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___::_ScopeExitFn__lambda_bcccf014f48068c35cc093594e70c66a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_bcccf014f48068c35cc093594e70c66a_::operator()();
  }
  return result;
}
