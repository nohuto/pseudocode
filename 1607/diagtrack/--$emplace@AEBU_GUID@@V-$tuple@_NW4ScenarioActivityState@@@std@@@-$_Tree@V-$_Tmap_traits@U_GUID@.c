/*
 * XREFs of ??$emplace@AEBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@@1@@Z @ 0x1800B7BBC
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@_N@Z @ 0x1800BB8AC (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKAEAUScenarioStorageState@@@Z @ 0x1800BC374 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 * Callees:
 *     ??$_Buynode@AEAU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@@1@@Z @ 0x1800B5A64 (--$_Buynode@AEAU_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@@-$_Tree_comp_alloc@V-$_Tmap_tr.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800C6A80 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::emplace<_GUID const &,std::tuple<bool,enum ScenarioActivityState>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        _BYTE *a4)
{
  int v5; // ebx
  void *v6; // rax

  v5 = a1;
  v6 = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Buynode<_GUID &,std::tuple<bool,enum ScenarioActivityState>>(
                 a1,
                 a3,
                 a4);
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
    v5,
    v6);
  return a2;
}
