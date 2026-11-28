/*
 * XREFs of ??1?$_List_alloc@U?$_List_base_types@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18009389C
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$22 @ 0x18005A747 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$21 @ 0x18005A753 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$21.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_List_alloc<std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>::~_List_alloc<std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>(
        char **a1)
{
  std::_Deallocate(*a1, 1uLL, 0x20uLL);
}
