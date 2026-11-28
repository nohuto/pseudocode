/*
 * XREFs of ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0JN@$$CBG_N@std@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0JN@$$CBG$$QEA_N@Z @ 0x180138234
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x18013A408 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180117F24 (--0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CRegexInspector,unsigned short const (&)[157],bool>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  void *v6; // [rsp+30h] [rbp-38h]
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF

  v6 = operator new(0x30uLL);
  std::wstring::wstring(
    (char *)v7,
    (char *)L"^trace diagnose scenario=NetworkSnapshot mode=Telemetry saveSessionTrace=yes report=yes reportfile=[\"]?%dia"
             "gtrack_action_output%\\\\[0-9a-zA-Z_\\\\]+[.]cab[\"]?$");
  *a1 = Microsoft::Diagnostics::CRegexInspector::CRegexInspector((__int64)v6, v7, *a3);
  std::wstring::_Tidy(v7, 1, 0LL);
  return a1;
}
