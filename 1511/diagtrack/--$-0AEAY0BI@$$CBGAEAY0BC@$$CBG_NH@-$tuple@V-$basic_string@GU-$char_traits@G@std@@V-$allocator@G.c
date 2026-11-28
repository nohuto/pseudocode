/*
 * XREFs of ??$?0AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@QEAA@AEAY0BI@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAHPEAPEAX@Z @ 0x1800B9B20
 * Callers:
 *     ??$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0BI@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAH@Z @ 0x1800B9C80 (--$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ??$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0CI@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x1800B9D18 (--$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        __int64 a1,
        void **a2,
        void **a3,
        _BYTE *a4,
        _DWORD *a5)
{
  *(_DWORD *)a1 = *a5;
  *(_BYTE *)(a1 + 4) = *a4;
  std::wstring::wstring((void **)(a1 + 8), a3);
  std::wstring::wstring((void **)(a1 + 40), a2);
  return a1;
}
