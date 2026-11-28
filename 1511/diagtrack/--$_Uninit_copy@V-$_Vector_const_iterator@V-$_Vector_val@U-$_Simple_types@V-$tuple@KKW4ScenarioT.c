/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@PEAV?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@2@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@std@@YAPEAV?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000F9C0
 * Callers:
 *     ??0?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18000D840 (--0-$vector@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V-$allocator@V-$tuple@KK.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>(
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
