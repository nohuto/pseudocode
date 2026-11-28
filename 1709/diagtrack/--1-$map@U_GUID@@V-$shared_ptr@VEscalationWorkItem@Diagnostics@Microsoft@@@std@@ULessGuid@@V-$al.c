/*
 * XREFs of ??1?$map@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x180062CB0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$4 @ 0x1800DD5A8 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$4.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18006BDB4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>>::~map<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x40uLL);
}
