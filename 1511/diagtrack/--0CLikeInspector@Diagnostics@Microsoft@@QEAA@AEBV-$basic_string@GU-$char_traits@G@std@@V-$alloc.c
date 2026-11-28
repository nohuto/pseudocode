/*
 * XREFs of ??0CLikeInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F9828
 * Callers:
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY07$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY07$$CBG$$QEA_N@Z @ 0x1800F8924 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY07$$CBG_N@nstd@@YA-AV-$unique_ptr@VCLi.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY03$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY03$$CBG$$QEA_N@Z @ 0x1800F8A18 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY03$$CBG_N@nstd@@YA-AV-$unique_ptr@VCLi.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY06$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY06$$CBG$$QEA_N@Z @ 0x1800F8B10 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY06$$CBG_N@nstd@@YA-AV-$unique_ptr@VCLi.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY08$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY08$$CBG$$QEA_N@Z @ 0x1800F8C08 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY08$$CBG_N@nstd@@YA-AV-$unique_ptr@VCLi.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY09$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY09$$CBG$$QEA_N@Z @ 0x1800F8D00 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY09$$CBG_N@nstd@@YA-AV-$unique_ptr@VCLi.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY0L@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0L@$$CBG$$QEA_N@Z @ 0x1800F8DF8 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY0L@$$CBG_N@nstd@@YA-AV-$unique_ptr@VCL.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY0M@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0M@$$CBG$$QEA_N@Z @ 0x1800F8EF0 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY0M@$$CBG_N@nstd@@YA-AV-$unique_ptr@VCL.c)
 *     ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY0P@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0P@$$CBG$$QEA_N@Z @ 0x1800F8FE8 (--$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY0P@$$CBG_N@nstd@@YA-AV-$unique_ptr@VCL.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLikeInspector::CLikeInspector(__int64 a1, _QWORD *a2, char a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CLikeInspector::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 8), a2);
  result = a1;
  *(_BYTE *)(a1 + 40) = a3;
  return result;
}
