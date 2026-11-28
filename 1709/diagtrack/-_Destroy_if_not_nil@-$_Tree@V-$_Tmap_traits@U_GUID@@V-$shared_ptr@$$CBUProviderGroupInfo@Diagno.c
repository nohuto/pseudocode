/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x1800DEBDC
 * Callers:
 *     _std::_Tree_std::_Tmap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::ProviderGroupInfo_const___LessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::ProviderGroupInfo_const_______0___::_Insert_hint_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::ProviderGroupInfo_const_____&___ptr64_std::_Tree_node_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::ProviderGroupInfo_const_____void_____ptr64______ptr64__::_1_::catch$117 @ 0x18007A3A4 (_std--_Tree_std--_Tmap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--ProviderGroupInfo_co.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18007A67C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem__LessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem______0___::_Insert_nohint_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem____&___ptr64_std::_Tree_node_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItem____void_____ptr64______ptr64__::_1_::catch$42 @ 0x18007A7DA (_std--_Tree_std--_Tmap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--EscalationWorkItem__.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x1800DD120 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x40uLL);
}
