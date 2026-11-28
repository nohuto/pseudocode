/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@1@@Z @ 0x1800B5940
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1800B5FC0 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@s.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@2@XZ @ 0x1800BCB84 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Buynode<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -28 )
    {
      *(_OWORD *)(result + 28) = *(_OWORD *)a2;
      *(_BYTE *)(result + 44) = *(_BYTE *)(a2 + 16);
      *(_BYTE *)(result + 45) = *(_BYTE *)(a2 + 17);
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x30uLL);
    throw;
  }
  return result;
}
