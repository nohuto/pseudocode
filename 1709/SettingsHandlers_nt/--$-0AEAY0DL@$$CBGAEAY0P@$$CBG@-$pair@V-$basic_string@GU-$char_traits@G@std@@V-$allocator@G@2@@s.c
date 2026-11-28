/*
 * XREFs of ??$?0AEAY0DL@$$CBGAEAY0P@$$CBG@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DL@$$CBGAEAY0P@$$CBGPEAPEAX@Z @ 0x180019E60
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18005CE3C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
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
