/*
 * XREFs of ??$_Buynode@AEAU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@@1@@Z @ 0x1800B5A64
 * Callers:
 *     ??$emplace@AEBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@@1@@Z @ 0x1800B7BBC (--$emplace@AEBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@@-$_Tree@V-$_Tmap_traits@U_GUID@.c)
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BB078 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@XZ @ 0x1800BCB84 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Buynode<_GUID &,std::tuple<bool,enum ScenarioActivityState>>(
        __int64 a1,
        _OWORD *a2,
        _BYTE *a3)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -28 )
    {
      *(_OWORD *)(result + 28) = *a2;
      *(_BYTE *)(result + 44) = *a3;
      *(_BYTE *)(result + 45) = a3[1];
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
