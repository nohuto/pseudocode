/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180070810
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$16 @ 0x180090415 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$16.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180070844 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(a1, &v2, *(_QWORD *)*a1, *a1);
  operator delete(*a1);
}
