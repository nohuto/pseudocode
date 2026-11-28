/*
 * XREFs of ??0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F9864
 * Callers:
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY09$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY09$$CBG$$QEA_N@Z @ 0x1800F90E0 (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY09$$CBG_N@nstd@@YA-AV-$unique_ptr@VCR.c)
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BD@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0BD@$$CBG$$QEA_N@Z @ 0x1800F91D8 (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BD@$$CBG_N@nstd@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BF@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0BF@$$CBG$$QEA_N@Z @ 0x1800F92D0 (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BF@$$CBG_N@nstd@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BH@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0BH@$$CBG$$QEA_N@Z @ 0x1800F93C4 (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BH@$$CBG_N@nstd@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BP@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0BP@$$CBG$$QEA_N@Z @ 0x1800F94BC (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BP@$$CBG_N@nstd@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0CI@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0CI@$$CBG$$QEA_N@Z @ 0x1800F95B4 (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0CI@$$CBG_N@nstd@@YA-AV-$unique_ptr@V.c)
 *     ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0L@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0L@$$CBG$$QEA_N@Z @ 0x1800F96AC (--$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0L@$$CBG_N@nstd@@YA-AV-$unique_ptr@VC.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRegexInspector::CRegexInspector(__int64 a1, _QWORD *a2, char a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CRegexInspector::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 8), a2);
  result = a1;
  *(_BYTE *)(a1 + 40) = a3;
  return result;
}
