/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800642F8
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKAEAUScenarioStorageState@@@Z @ 0x1800C06F0 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180064364 (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbx
  _QWORD *result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::lower_bound(
    a1,
    &v8);
  v6 = v8;
  if ( v8 == v3 || memcmp_0(a3, (const void *)(v8 + 28), 0x10uLL) < 0 )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
