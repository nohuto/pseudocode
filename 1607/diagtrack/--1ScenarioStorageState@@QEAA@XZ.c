/*
 * XREFs of ??1ScenarioStorageState@@QEAA@XZ @ 0x1800B87A0
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$1 @ 0x1800BADB9 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AE02C (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$a.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@2@0@Z @ 0x1800BDED0 (-erase@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U-$l.c)
 */

void __fastcall ScenarioStorageState::~ScenarioStorageState(ScenarioStorageState *this)
{
  char **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 16);
  std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::erase(
    (char *)this + 16,
    &v3,
    **((_QWORD **)this + 2),
    *((_QWORD *)this + 2));
  std::_Deallocate(*v1, 1uLL, 0x40uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Tidy((_QWORD **)this);
  std::_Deallocate(*(char **)this, 1uLL, 0x30uLL);
}
