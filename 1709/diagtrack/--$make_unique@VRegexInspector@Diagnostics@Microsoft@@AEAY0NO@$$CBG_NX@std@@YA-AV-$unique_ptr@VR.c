/*
 * XREFs of ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0NO@$$CBG_NX@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0NO@$$CBG$$QEA_N@Z @ 0x180015D7C
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801A4824 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0RegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180188FC0 (--0RegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegexInspector,unsigned short const (&)[222],bool,void>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v5; // r8
  void *v7; // [rsp+30h] [rbp-38h]
  unsigned __int64 v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v7 = operator new(0x30uLL);
  std::wstring::wstring(
    (char *)v8,
    L"^read (-user \\\"NT AUTHORITY\\\\SYSTEM\\\" )?%HvsiContainerId% (%ProgramData%\\\\Microsoft\\\\Diagnosis|%SystemDriv"
     "e%\\\\WDAG\\\\AuditLogs)\\\\ContainerShare\\\\\\w+\\.(etl(\\.00\\d)?|evtx) %diagtrack_action_output%\\\\\\w+\\.(etl"
     "(\\.00\\d)?|evtx)$");
  LOBYTE(v5) = *a3;
  *a1 = Microsoft::Diagnostics::RegexInspector::RegexInspector(v7, v8, v5);
  std::wstring::~wstring(v8);
  return a1;
}
