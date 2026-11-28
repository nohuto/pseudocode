/*
 * XREFs of ??$make_unique@VCToggleTraceActionDef@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$unique_ptr@VCToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VCToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1801336BC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x180133848 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

GUID **__fastcall std::make_unique<Microsoft::Diagnostics::CToggleTraceActionDef,bool &>(
        GUID **a1,
        unsigned __int8 *a2)
{
  GUID *v4; // rax
  unsigned __int8 v5; // dl

  v4 = (GUID *)operator new(0x78uLL);
  v5 = *a2;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::IActionDef::`vftable';
  v4->Data4[0] = v5;
  *(_DWORD *)&v4->Data4[4] = 64;
  v4[1] = GUID_NULL;
  *(_QWORD *)&v4[3].Data1 = 0LL;
  *(_QWORD *)v4[3].Data4 = 7LL;
  LOWORD(v4[2].Data1) = 0;
  LOBYTE(v4[4].Data1) = 0;
  *(_QWORD *)v4[4].Data4 = 0LL;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::CToggleTraceActionDef::`vftable';
  *(_QWORD *)&v4[6].Data1 = 0LL;
  *(_DWORD *)v4[6].Data4 = 0;
  *(_WORD *)&v4[6].Data4[4] = 0;
  v4[6].Data4[6] = 0;
  *(_QWORD *)&v4[7].Data1 = 0LL;
  v4[5] = GUID_NULL;
  *a1 = v4;
  return a1;
}
