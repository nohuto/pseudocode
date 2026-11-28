/*
 * XREFs of ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800BF2B0
 * Callers:
 *     _lambda_bfe98c616a610c87963428bd1520cc54_::operator() @ 0x1800C244C (_lambda_bfe98c616a610c87963428bd1520cc54_--operator().c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800C9C98 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800BD23C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_List_buy@U-.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@1@@Z @ 0x1800BD7D0 (--$_Insert@AEAU-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$_List_unchecked_iterator@V-$.c)
 *     ?_Incsize@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E6104 (-_Incsize@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_G.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4)
{
  _QWORD ****v4; // rsi
  __int64 *v5; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx

  v4 = (_QWORD ****)(a1 + 8);
  v5 = *(__int64 **)(a1 + 8);
  v8 = *v5;
  v9 = std::_List_buy<std::pair<_GUID const,enum ScenarioActivityState>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
         a1,
         *v5,
         *(_QWORD *)(*v5 + 8),
         (__int64)a4,
         a4);
  std::list<std::pair<_GUID const,enum ScenarioActivityState>>::_Incsize(v4);
  *(_QWORD *)(v8 + 8) = v9;
  **(_QWORD **)(v9 + 8) = v9;
  std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::_Insert<std::pair<_GUID const,enum ScenarioActivityState> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,enum ScenarioActivityState>>>>>(
    a1,
    a2,
    **v4 + 2,
    **v4);
  return a2;
}
