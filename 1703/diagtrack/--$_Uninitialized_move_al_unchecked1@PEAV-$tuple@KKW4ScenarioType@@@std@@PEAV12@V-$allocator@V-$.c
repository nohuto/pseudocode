/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAV?$tuple@KKW4ScenarioType@@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@YAPEAV?$tuple@KKW4ScenarioType@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18011EAA4
 * Callers:
 *     ??$emplace_back@V?$tuple@KKW4ScenarioType@@@std@@@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@QEAAX$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x18011EC44 (--$emplace_back@V-$tuple@KKW4ScenarioType@@@std@@@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$a.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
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
