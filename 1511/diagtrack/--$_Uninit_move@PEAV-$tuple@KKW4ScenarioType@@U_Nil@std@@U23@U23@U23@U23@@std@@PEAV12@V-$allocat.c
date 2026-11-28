/*
 * XREFs of ??$_Uninit_move@PEAV?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@V12@@std@@YAPEAV?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001036C
 * Callers:
 *     ?_Reallocate@?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@std@@IEAAX_K@Z @ 0x18000EDC4 (-_Reallocate@-$vector@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V-$allocator@V.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_BYTE *)a3 = *(_BYTE *)a1;
        *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 4);
        *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 8);
      }
      a3 += 12LL;
      a1 += 12LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
