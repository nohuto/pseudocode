/*
 * XREFs of wil::details::ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___::_ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___ @ 0x180102070
 * Callers:
 *     _Microsoft::Diagnostics::CAgent::OnMessageReceived_::_1_::dtor$0 @ 0x180102A1A (_Microsoft--Diagnostics--CAgent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator() @ 0x1801021E8 (_lambda_50c5a16f4b5124d2f557eb98bc5e1f67_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___::_ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()();
  }
  return result;
}
