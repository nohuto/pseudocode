/*
 * XREFs of _lambda_a5e194b53380fa8d31011ef65d4904c8_::operator() @ 0x1800E71E4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

char __fastcall lambda_a5e194b53380fa8d31011ef65d4904c8_::operator()(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_BYTE **)a1 )
    return 0;
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) = 0;
  wil::details::in1diag3::Log_Win32(
    retaddr,
    (void *)0xDC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
    (const char *)0x64A);
  return 1;
}
