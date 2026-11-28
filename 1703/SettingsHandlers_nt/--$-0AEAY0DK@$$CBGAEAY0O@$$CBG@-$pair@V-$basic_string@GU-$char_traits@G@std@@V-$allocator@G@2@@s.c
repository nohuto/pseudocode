/*
 * XREFs of ??$?0AEAY0DK@$$CBGAEAY0O@$$CBG@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DK@$$CBGAEAY0O@$$CBGPEAPEAX@Z @ 0x180057680
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800634A8 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(
        void **a1,
        void **a2,
        void **a3)
{
  std::wstring::wstring(a1, a2);
  std::wstring::wstring(a1 + 4, a3);
  return a1;
}
