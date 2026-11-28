/*
 * XREFs of wil::details::ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___::_ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___ @ 0x180102088
 * Callers:
 *     _Microsoft::Diagnostics::CAgent::OnConnectionEstablished_::_1_::dtor$0 @ 0x180102532 (_Microsoft--Diagnostics--CAgent--OnConnectionEstablished_--_1_--dtor$0.c)
 * Callees:
 *     ?SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180102C58 (-SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___::_ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CAgent::SignalReset(*(Microsoft::Diagnostics::CAgent **)a1, 0);
  }
}
