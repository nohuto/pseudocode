/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x1800A0CAC
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x180098038 (--$_Insert_at@AEAU-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 *     _std::_Tree_std::_Tmap_traits_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata______0___::_Insert_hint_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata____&___ptr64_std::_Tree_node_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::RegistryBasedMetadata____void_____ptr64______ptr64__::_1_::catch$117 @ 0x1800983DB (_std--_Tree_std--_Tmap_traits_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--RegistryBas.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180098400 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     _std::_Tree_std::_Tmap_traits_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::IoRequest__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::IoRequest______0___::_Insert_nohint_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::IoRequest____&___ptr64_std::_Tree_node_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::IoRequest____void_____ptr64______ptr64__::_1_::catch$42 @ 0x180098515 (_std--_Tree_std--_Tmap_traits_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--IoRequest__.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 48);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x38uLL);
}
