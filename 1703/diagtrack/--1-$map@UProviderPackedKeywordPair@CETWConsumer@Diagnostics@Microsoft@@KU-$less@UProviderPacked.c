/*
 * XREFs of ??1?$map@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x1801538E4
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$18 @ 0x180090E19 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$18.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x1801566A4 (-erase@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU.c)
 */

void __fastcall std::map<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long>::~map<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x38uLL);
}
