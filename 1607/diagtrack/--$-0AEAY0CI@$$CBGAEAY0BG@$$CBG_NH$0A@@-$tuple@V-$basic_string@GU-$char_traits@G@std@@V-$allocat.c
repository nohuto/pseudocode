/*
 * XREFs of ??$?0AEAY0CI@$$CBGAEAY0BG@$$CBG_NH$0A@@?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@QEAA@AEAY0CI@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x18007F9E8
 * Callers:
 *     ??$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEAY0BI@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAH@Z @ 0x18007FB88 (--$emplace_back@AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ??$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAXAEAY0CI@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x18007FC20 (--$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::tuple<std::wstring,std::wstring,bool,unsigned long>::tuple<std::wstring,std::wstring,bool,unsigned long>(
        __int64 a1,
        char *a2,
        char *a3,
        _BYTE *a4,
        _DWORD *a5)
{
  *(_DWORD *)a1 = *a5;
  *(_BYTE *)(a1 + 4) = *a4;
  std::wstring::wstring((char *)(a1 + 8), a3);
  std::wstring::wstring((char *)(a1 + 40), a2);
  return a1;
}
