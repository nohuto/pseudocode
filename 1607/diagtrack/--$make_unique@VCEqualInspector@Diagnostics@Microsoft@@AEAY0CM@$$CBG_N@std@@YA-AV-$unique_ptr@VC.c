/*
 * XREFs of ??$make_unique@VCEqualInspector@Diagnostics@Microsoft@@AEAY0CM@$$CBG_N@std@@YA?AV?$unique_ptr@VCEqualInspector@Diagnostics@Microsoft@@U?$default_delete@VCEqualInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0CM@$$CBG$$QEA_N@Z @ 0x180136C14
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x18013A408 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CEqualInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18013840C (--0CEqualInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CEqualInspector,unsigned short const (&)[44],bool>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v5; // r8
  void *v7; // [rsp+30h] [rbp-38h]
  _QWORD v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v7 = operator new(0x30uLL);
  std::wstring::wstring((char *)v8, (char *)L"-LoadAndRunDiagScript \"%temp%\\RoamDiagLogs\"");
  LOBYTE(v5) = *a3;
  *a1 = Microsoft::Diagnostics::CEqualInspector::CEqualInspector(v7, v8, v5);
  std::wstring::_Tidy(v8, 1, 0LL);
  return a1;
}
