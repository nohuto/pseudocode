/*
 * XREFs of ?push_back@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@QEAAX$$QEAV?$tuple@KKW4ScenarioType@@@2@@Z @ 0x1800D03A4
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18003EE90 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800CFA40 (-_Reserve@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$allocator@V-$tuple@KKW4ScenarioType@@@std.c)
 */

unsigned __int64 __fastcall std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Reserve(a1);
    v9 = a1[1];
    if ( v9 )
    {
      *(_BYTE *)v9 = *(_BYTE *)a2;
      *(_DWORD *)(v9 + 4) = *(_DWORD *)(a2 + 4);
      result = *(unsigned int *)(a2 + 8);
      *(_DWORD *)(v9 + 8) = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 12;
    if ( v4 == a1[2] )
      result = std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v8 = *a1;
      *(_BYTE *)v7 = *(_BYTE *)(*a1 + 12 * v6);
      *(_DWORD *)(v7 + 4) = *(_DWORD *)(v8 + 12 * v6 + 4);
      result = *(unsigned int *)(v8 + 12 * v6 + 8);
      *(_DWORD *)(v7 + 8) = result;
    }
  }
  a1[1] += 12LL;
  return result;
}
