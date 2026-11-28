/*
 * XREFs of ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800337AC
 * Callers:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18002F3FC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0@Z @ 0x18003892C (-GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180086A38 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180108A7C (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::end(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *result; // rax

  if ( a1[3] >= 8uLL )
    v2 = (_QWORD *)*a1;
  else
    v2 = a1;
  result = a2;
  *a2 = (char *)v2 + 2 * a1[2];
  return result;
}
