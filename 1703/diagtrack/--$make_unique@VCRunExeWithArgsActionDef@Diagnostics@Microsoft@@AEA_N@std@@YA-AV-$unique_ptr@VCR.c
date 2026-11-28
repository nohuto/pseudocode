/*
 * XREFs of ??$make_unique@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$unique_ptr@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VCRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x180133224
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x180133848 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CRunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180192994 (--0CRunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CRunExeWithArgsActionDef,bool &>(_QWORD *a1, bool *a2)
{
  Microsoft::Diagnostics::CRunExeWithArgsActionDef *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CRunExeWithArgsActionDef *)operator new(0x90uLL);
  *a1 = Microsoft::Diagnostics::CRunExeWithArgsActionDef::CRunExeWithArgsActionDef(v5, *a2);
  return a1;
}
