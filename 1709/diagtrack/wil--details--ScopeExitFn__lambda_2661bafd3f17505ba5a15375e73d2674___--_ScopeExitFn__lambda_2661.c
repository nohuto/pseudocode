/*
 * XREFs of wil::details::ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___::_ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___ @ 0x1800AC030
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnConnectionEstablished_::_1_::dtor$0 @ 0x1800AC539 (_Microsoft--Diagnostics--Agent--OnConnectionEstablished_--_1_--dtor$0.c)
 * Callees:
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800ACCF8 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___::_ScopeExitFn__lambda_2661bafd3f17505ba5a15375e73d2674___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::Agent::SignalReset(*(Microsoft::Diagnostics::Agent **)a1, 0);
  }
}
