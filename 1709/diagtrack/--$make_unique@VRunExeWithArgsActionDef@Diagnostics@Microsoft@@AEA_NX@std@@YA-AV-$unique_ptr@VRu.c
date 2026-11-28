/*
 * XREFs of ??$make_unique@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6B0C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A3BEC (--0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801A4824 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RunExeWithArgsActionDef,bool &,void>(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v4; // rsi
  char *v5; // rax
  __int64 v6; // rdx
  char v8[48]; // [rsp+28h] [rbp-30h] BYREF

  v4 = operator new(0x90uLL);
  LOBYTE(a2) = *a2;
  v5 = std::wstring::wstring(v8, &word_1801BC754);
  LOBYTE(v6) = (_BYTE)a2;
  Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(v4, v6, v5);
  *v4 = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  v4[16] = 0LL;
  v4[17] = 7LL;
  *((_WORD *)v4 + 56) = 0;
  if ( !Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionsPopulated )
    Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions();
  *a1 = v4;
  return a1;
}
