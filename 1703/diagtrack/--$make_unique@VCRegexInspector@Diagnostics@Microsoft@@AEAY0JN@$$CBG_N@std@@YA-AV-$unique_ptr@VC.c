/*
 * XREFs of ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0JN@$$CBG_N@std@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0JN@$$CBG$$QEA_N@Z @ 0x180192698
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180175EFC (--0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CRegexInspector,unsigned short const (&)[157],bool>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  void *v6; // [rsp+30h] [rbp-38h]
  const void *Src[4]; // [rsp+38h] [rbp-30h] BYREF

  v6 = operator new(0x30uLL);
  std::wstring::wstring(
    Src,
    L"^trace diagnose scenario=NetworkSnapshot mode=Telemetry saveSessionTrace=yes report=yes reportfile=[\"]?%diagtrack_a"
     "ction_output%\\\\[0-9a-zA-Z_\\\\]+[.]cab[\"]?$");
  *a1 = Microsoft::Diagnostics::CRegexInspector::CRegexInspector((__int64)v6, Src, *a3);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return a1;
}
