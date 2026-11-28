/*
 * XREFs of ??$_Buynode@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18011C3B4
 * Callers:
 *     ?GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18011D234 (-GetScenarioCounters@CScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18011DB20 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@U.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buynode<_GUID const &,Microsoft::Diagnostics::ScenarioCounters>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
    {
      *(_OWORD *)(result + 32) = *a2;
      *(_OWORD *)(result + 48) = *a3;
      *(_OWORD *)(result + 64) = a3[1];
      *(_OWORD *)(result + 80) = a3[2];
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x60uLL);
    throw;
  }
  return result;
}
