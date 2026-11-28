/*
 * XREFs of ??$emplace_back@AEAY0CI@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0CI@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x1800B9D18
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??$?0AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@QEAA@AEAY0BI@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAHPEAPEAX@Z @ 0x1800B9B20 (--$-0AEAY0BI@$$CBGAEAY0BC@$$CBG_NH@-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ?_Reserve@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAX_K@Z @ 0x1800BAC6C (-_Reserve@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::emplace_back<unsigned short const (&)[40],unsigned short const (&)[22],bool,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _DWORD *a5)
{
  __int64 result; // rax
  __int64 v8; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Reserve();
  v8 = *(_QWORD *)(a1 + 8);
  if ( v8 )
    result = std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
               v8,
               (void **)L"%DiagtrackRegistryRoot%\\TriggerListener",
               (void **)L"MatchEngineBufferSize",
               a4,
               a5);
  *(_QWORD *)(a1 + 8) += 72LL;
  return result;
}
