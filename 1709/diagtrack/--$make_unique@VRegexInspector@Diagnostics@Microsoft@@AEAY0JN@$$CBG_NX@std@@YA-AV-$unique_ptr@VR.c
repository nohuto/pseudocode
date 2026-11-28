/*
 * XREFs of ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0JN@$$CBG_NX@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0JN@$$CBG$$QEA_N@Z @ 0x1801A38F0
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801A4824 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0RegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180188FC0 (--0RegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::RegexInspector,unsigned short const (&)[157],bool,void>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  void *v6; // [rsp+30h] [rbp-38h]
  char v7[32]; // [rsp+38h] [rbp-30h] BYREF

  v6 = operator new(0x30uLL);
  std::wstring::wstring(
    v7,
    L"^trace diagnose scenario=NetworkSnapshot mode=Telemetry saveSessionTrace=yes report=yes reportfile=[\"]?%diagtrack_a"
     "ction_output%\\\\[0-9a-zA-Z_\\\\]+[.]cab[\"]?$");
  *a1 = Microsoft::Diagnostics::RegexInspector::RegexInspector((__int64)v6, (__int64)v7, *a3);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return a1;
}
