/*
 * XREFs of ??1?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18007CFCC
 * Callers:
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0____::_1_::dtor$0 @ 0x18005A427 (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Tree_std--_Tset_traits.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::tuple_bool_enum_ScenarioActivityState__LessGuid_std::allocator_std::pair__GUID_const__std::tuple_bool_enum_ScenarioActivityState______0___::_Tree_std::_Tmap_traits__GUID_std::tuple_bool_enum_ScenarioActivityState__LessGuid_std::allocator_std::pair__GUID_const__std::tuple_bool_enum_ScenarioActivityState______0____::_1_::dtor$0 @ 0x1800B7DD6 (_std--_Tree_std--_Tmap_traits__GUID_std--tuple_bool_enum_ScenarioActivityState__Les_ea_1800B7DD6.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::~_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>(
        char **a1)
{
  std::_Deallocate(*a1, 1uLL, 0x30uLL);
}
