/*
 * XREFs of ??$make_tuple@AEAY00$$CBGV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$tuple@PEBGV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAY00$$CBG$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180102444
 * Callers:
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBU_GUID@@@Z @ 0x180102598 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$tuple@V-$basic_s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::make_tuple<unsigned short const (&)[1],std::wstring>(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  std::wstring::wstring(a1, a3);
  a1[4] = &pwsz;
  return a1;
}
