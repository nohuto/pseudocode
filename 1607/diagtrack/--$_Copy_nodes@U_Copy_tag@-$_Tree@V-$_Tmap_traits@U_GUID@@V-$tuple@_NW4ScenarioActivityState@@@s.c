/*
 * XREFs of ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1800B5FC0
 * Callers:
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x1800B5E88 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@UL.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1800B5FC0 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@s.c)
 * Callees:
 *     ??$_Buynode@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@1@@Z @ 0x1800B5940 (--$_Buynode@AEAU-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@@std@@@-$_Tree_comp.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x1800B5FC0 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@s.c)
 */

_BYTE *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Copy_tag>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  _BYTE *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r9

  v5 = (_BYTE *)*a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v6 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Buynode<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>> &>(
           (__int64)a1,
           a2 + 28);
    *(_QWORD *)(v6 + 8) = a3;
    *(_BYTE *)(v6 + 24) = *(_BYTE *)(a2 + 24);
    if ( v5[25] )
      v5 = (_BYTE *)v6;
    try
    {
      LOBYTE(v7) = a4;
      *(_QWORD *)v6 = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Copy_tag>(
                        a1,
                        *(_QWORD *)a2,
                        v6,
                        v7);
      LOBYTE(v8) = a4;
      *(_QWORD *)(v6 + 16) = std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Copy_tag>(
                               a1,
                               *(_QWORD *)(a2 + 16),
                               v6,
                               v8);
    }
    catch ( ... )
    {
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Erase((__int64)a1, v5);
      throw;
    }
  }
  return v5;
}
