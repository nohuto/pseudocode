/*
 * XREFs of wil::details::ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___::_ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___ @ 0x1800E7150
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$0 @ 0x1800E7AD6 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_::operator() @ 0x1800E7168 (_lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___::_ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_::operator()();
  }
  return result;
}
