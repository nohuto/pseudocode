/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800C9FA4
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$25 @ 0x18008F5E3 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x1800908CE (_Microsoft--Diagnostics--CETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$25 @ 0x18010A569 (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$12 @ 0x1801599D8 (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::_CAgentETWConsumer_::_1_::dtor$11 @ 0x180159D07 (_Microsoft--Diagnostics--CAgentETWConsumer--_CAgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x18015CE75 (_Microsoft--Diagnostics--CAgentETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::UpdateEtwSession_::_1_::dtor$2 @ 0x18015D236 (_Microsoft--Diagnostics--CAgentETWConsumer--UpdateEtwSession_--_1_--dtor$2.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(_QWORD **a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(a1, &v2, (_QWORD *)**a1, *a1);
  std::_Deallocate((char *)*a1, 1uLL, 0x30uLL);
}
