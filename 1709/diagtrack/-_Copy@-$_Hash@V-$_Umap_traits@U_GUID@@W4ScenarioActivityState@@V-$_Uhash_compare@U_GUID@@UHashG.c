/*
 * XREFs of ?_Copy@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@IEAAXAEBV12@@Z @ 0x1800E5FB0
 * Callers:
 *     ?GetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AV?$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@9@@std@@XZ @ 0x1800E5C00 (-GetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AV-$unordered_map@U_GUID@@W4Sc.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800ABAD0 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@1@@Z @ 0x1800BD7D0 (--$_Insert@AEAU-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$_List_unchecked_iterator@V-$.c)
 *     ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1800CE3FC (-assign@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GU.c)
 *     ??$_Buynode@AEBU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@PEAX@1@PEAU21@0AEBU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@1@@Z @ 0x1800E4D70 (--$_Buynode@AEBU-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@-$_List_buy@U-$pair@$$CBU_GUI.c)
 *     ?_Incsize@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E6104 (-_Incsize@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_G.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 **v4; // r14
  _QWORD **v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r13
  __int64 v8; // rcx
  _QWORD *i; // rbx
  _BYTE v10[64]; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = (__int64 **)(a1 + 8);
  std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear(a1 + 8);
  try
  {
    *(_DWORD *)a1 = *(_DWORD *)a2;
    v12 = *v4;
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>>>::assign(
      (char **)(a1 + 24),
      (__int64)(*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 24)) >> 3,
      (unsigned __int64 *)&v12);
    v5 = *(_QWORD ***)(a2 + 8);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v6 = **v4;
      v7 = std::_List_buy<std::pair<_GUID const,enum ScenarioActivityState>>::_Buynode<std::pair<_GUID const,enum ScenarioActivityState> const &>(
             v8,
             v6,
             *(_QWORD *)(v6 + 8),
             (__int64)(i + 2));
      std::list<std::pair<_GUID const,enum ScenarioActivityState>>::_Incsize(v4);
      *(_QWORD *)(v6 + 8) = v7;
      **(_QWORD **)(v7 + 8) = v7;
      std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::_Insert<std::pair<_GUID const,enum ScenarioActivityState> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,enum ScenarioActivityState>>>>>(
        a1,
        (__int64)v10,
        (_QWORD *)(**v4 + 16),
        (_QWORD **)**v4);
    }
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::clear(a1);
    throw;
  }
}
