/*
 * XREFs of ??0?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CD724
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18003EE90 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninit_copy@PEBV?$tuple@KKW4ScenarioType@@@std@@PEAV12@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@YAPEAV?$tuple@KKW4ScenarioType@@@0@PEBV10@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD350 (--$_Uninit_copy@PEBV-$tuple@KKW4ScenarioType@@@std@@PEAV12@V-$allocator@V-$tuple@KKW4ScenarioTyp.c)
 */

__int64 *__fastcall std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1] - *a2;
  v5 = v4 / 12;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 / 12 )
  {
    if ( v5 > 0x1555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate(v4 / 12, 0xCuLL);
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    v7 = *a1;
    a1[2] = *a1 + 12 * v5;
    try
    {
      a1[1] = std::_Uninit_copy<std::tuple<unsigned long,unsigned long,enum ScenarioType> const *,std::tuple<unsigned long,unsigned long,enum ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>(
                *a2,
                a2[1],
                v7);
    }
    catch ( ... )
    {
      std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
