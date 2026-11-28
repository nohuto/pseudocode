/*
 * XREFs of ?_Reallocate@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800CF94C
 * Callers:
 *     ?_Reserve@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800CFA40 (-_Reserve@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$allocator@V-$tuple@KKW4ScenarioType@@@std.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_copy@PEBV?$tuple@KKW4ScenarioType@@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@YAPEAV?$tuple@KKW4ScenarioType@@@0@PEBV10@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD350 (--$_Uninit_copy@PEBV-$tuple@KKW4ScenarioType@@@std@@PEAV12@V-$allocator@V-$tuple@KKW4ScenarioTyp.c)
 */

__int64 __fastcall std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0xCuLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_copy<std::tuple<unsigned long,unsigned long,enum ScenarioType> const *,std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0xCuLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 12;
  if ( *a1 )
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 12, 0xCuLL);
  a1[2] = (__int64)&v5[12 * a2];
  result = 3 * v6;
  a1[1] = (__int64)&v5[12 * v6];
  *a1 = (__int64)v5;
  return result;
}
