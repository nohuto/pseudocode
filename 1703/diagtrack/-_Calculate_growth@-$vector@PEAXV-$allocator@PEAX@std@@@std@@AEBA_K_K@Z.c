/*
 * XREFs of ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180056DB4
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180056C58 (--$emplace_back@V-$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VCETWTrig.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXAEBQEAX@Z @ 0x18006E66C (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAXAEBQEAX@Z.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18006E734 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180109A90 (--$emplace_back@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<void *>::_Calculate_growth(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx
  unsigned __int64 result; // rax

  v2 = (__int64)(a1[2] - *a1) >> 3;
  v3 = v2 >> 1;
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    return a2;
  result = v3 + v2;
  if ( v3 + v2 < a2 )
    return a2;
  return result;
}
