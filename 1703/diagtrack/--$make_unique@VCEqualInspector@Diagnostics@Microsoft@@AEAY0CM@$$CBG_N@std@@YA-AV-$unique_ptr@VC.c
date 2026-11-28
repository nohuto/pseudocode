/*
 * XREFs of ??$make_unique@VCEqualInspector@Diagnostics@Microsoft@@AEAY0CM@$$CBG_N@std@@YA?AV?$unique_ptr@VCEqualInspector@Diagnostics@Microsoft@@U?$default_delete@VCEqualInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0CM@$$CBG$$QEA_N@Z @ 0x180191220
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CEqualInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180192944 (--0CEqualInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CEqualInspector,unsigned short const (&)[44],bool>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v5; // r8
  void *v7; // [rsp+30h] [rbp-38h]
  const void *Src[4]; // [rsp+38h] [rbp-30h] BYREF

  v7 = operator new(0x30uLL);
  std::wstring::wstring(Src, L"-LoadAndRunDiagScript \"%temp%\\RoamDiagLogs\"");
  LOBYTE(v5) = *a3;
  *a1 = Microsoft::Diagnostics::CEqualInspector::CEqualInspector(v7, Src, v5);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return a1;
}
