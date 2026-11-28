/*
 * XREFs of wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___ @ 0x1800AC050
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VIoR.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x1800ACA7A (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_510f1f1436dbaf79df42d8aba381211a_::operator() @ 0x1800AC154 (_lambda_510f1f1436dbaf79df42d8aba381211a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_510f1f1436dbaf79df42d8aba381211a_::operator()();
  }
  return result;
}
