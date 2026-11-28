/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@Z @ 0x1800BCD88
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@1@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@1@1@Z @ 0x1800B6990 (--$_Insert_at@AEAU-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@1@@Z @ 0x1800B73B0 (--$_Insert_nohint@AEAU-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@s.c)
 *     _std::_Tree_std::_Tmap_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger___GUID_std::less_std::shared_ptr_Microsoft::Diagnostics::ITrigger____std::allocator_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const___GUID____0___::_Insert_nohint_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const___GUID__&___ptr64_std::_Tree_node_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const___GUID__void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800B74C5 (_std--_Tree_std--_Tmap_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger___GUID_std--less_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,_GUID,std::less<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 40);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x40uLL);
}
