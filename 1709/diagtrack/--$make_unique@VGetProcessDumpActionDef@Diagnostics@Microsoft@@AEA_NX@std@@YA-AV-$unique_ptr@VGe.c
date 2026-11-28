/*
 * XREFs of ??$make_unique@VGetProcessDumpActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6840
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 */

GUID **__fastcall std::make_unique<Microsoft::Diagnostics::GetProcessDumpActionDef,bool &,void>(
        GUID **a1,
        unsigned __int8 *a2)
{
  GUID *v4; // rax
  unsigned __int8 v5; // dl

  v4 = (GUID *)operator new(0xB0uLL);
  v5 = *a2;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::IActionDef::`vftable';
  v4->Data4[0] = v5;
  *(_DWORD *)&v4->Data4[4] = 128;
  v4[1] = GUID_NULL;
  *(_QWORD *)&v4[3].Data1 = 0LL;
  *(_QWORD *)v4[3].Data4 = 7LL;
  LOWORD(v4[2].Data1) = 0;
  LOBYTE(v4[4].Data1) = 0;
  *(_QWORD *)&v4->Data1 = &Microsoft::Diagnostics::GetProcessDumpActionDef::`vftable';
  *(_QWORD *)v4[5].Data4 = 0LL;
  *(_QWORD *)&v4[6].Data1 = 7LL;
  *(_WORD *)v4[4].Data4 = 0;
  *(_QWORD *)v4[7].Data4 = 0LL;
  *(_QWORD *)&v4[8].Data1 = 7LL;
  *(_WORD *)v4[6].Data4 = 0;
  *(_QWORD *)v4[9].Data4 = 0LL;
  *(_QWORD *)&v4[10].Data1 = 7LL;
  *(_WORD *)v4[8].Data4 = 0;
  *(_DWORD *)v4[10].Data4 = 0;
  *a1 = v4;
  return a1;
}
