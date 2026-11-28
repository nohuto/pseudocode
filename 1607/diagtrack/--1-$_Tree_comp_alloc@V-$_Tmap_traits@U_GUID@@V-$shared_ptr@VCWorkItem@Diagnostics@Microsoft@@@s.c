/*
 * XREFs of ??1?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800938EC
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$12 @ 0x18005A6FC (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::~_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>(
        char **a1)
{
  std::_Deallocate(*a1, 1uLL, 0x40uLL);
}
