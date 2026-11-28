/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18007CEDC
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x180057B05 (_Microsoft--Diagnostics--CETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$22 @ 0x1800584F2 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$22 @ 0x1800B867B (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$22.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18003E7D8 (-_Tidy@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEA.c)
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(char **a1)
{
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy((_QWORD **)a1);
  std::_Deallocate(*a1, 1uLL, 0x30uLL);
}
