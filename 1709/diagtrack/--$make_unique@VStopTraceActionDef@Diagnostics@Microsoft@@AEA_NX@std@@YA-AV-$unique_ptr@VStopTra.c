/*
 * XREFs of ??$make_unique@VStopTraceActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6F70
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopTraceActionDef,bool &,void>(_QWORD *a1, char *a2)
{
  char *v4; // rax
  char v5; // dl

  v4 = (char *)operator new(0x60uLL);
  v5 = *a2;
  *(_QWORD *)v4 = &Microsoft::Diagnostics::IActionDef::`vftable';
  v4[8] = v5;
  *((_DWORD *)v4 + 3) = 64;
  *((GUID *)v4 + 1) = GUID_NULL;
  *((_QWORD *)v4 + 6) = 0LL;
  *((_QWORD *)v4 + 7) = 7LL;
  *((_WORD *)v4 + 16) = 0;
  v4[64] = 0;
  *(_QWORD *)v4 = &Microsoft::Diagnostics::StopTraceActionDef::`vftable';
  *((_QWORD *)v4 + 11) = 0LL;
  *(GUID *)(v4 + 72) = GUID_NULL;
  *a1 = v4;
  return a1;
}
