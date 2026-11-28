/*
 * XREFs of ??$_Uninit_copy@PEBV?$tuple@KKW4ScenarioType@@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@YAPEAV?$tuple@KKW4ScenarioType@@@0@PEBV10@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD350
 * Callers:
 *     ??0?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CD724 (--0-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$allocator@V-$tuple@KKW4ScenarioType@@@std@@@2@@s.c)
 *     ?_Reallocate@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800CF94C (-_Reallocate@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$allocator@V-$tuple@KKW4ScenarioType@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_copy<std::tuple<unsigned long,unsigned long,enum ScenarioType> const *,std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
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
