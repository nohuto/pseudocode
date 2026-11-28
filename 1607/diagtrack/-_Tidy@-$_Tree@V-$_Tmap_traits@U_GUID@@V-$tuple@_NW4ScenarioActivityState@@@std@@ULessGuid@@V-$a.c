/*
 * XREFs of ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AE02C
 * Callers:
 *     ??1?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1800AAA80 (--1-$map@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::tuple_bool_enum_ScenarioActivityState__LessGuid_std::allocator_std::pair__GUID_const__std::tuple_bool_enum_ScenarioActivityState______0___::_Tree_std::_Tmap_traits__GUID_std::tuple_bool_enum_ScenarioActivityState__LessGuid_std::allocator_std::pair__GUID_const__std::tuple_bool_enum_ScenarioActivityState______0____::_1_::catch$0 @ 0x1800B7DE2 (_std--_Tree_std--_Tmap_traits__GUID_std--tuple_bool_enum_ScenarioActivityState__Les_ea_1800B7DE2.c)
 *     ??1ScenarioStorageState@@QEAA@XZ @ 0x1800B87A0 (--1ScenarioStorageState@@QEAA@XZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0A60 (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetScenarioStateMap@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@@std@@@Z @ 0x1800D1010 (-SetScenarioStateMap@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV-$map@U_GUID@@V-$tuple@_NW4S.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800AE050 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Tidy(
        _QWORD **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  return std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::erase(
           a1,
           &v2,
           **a1,
           *a1);
}
