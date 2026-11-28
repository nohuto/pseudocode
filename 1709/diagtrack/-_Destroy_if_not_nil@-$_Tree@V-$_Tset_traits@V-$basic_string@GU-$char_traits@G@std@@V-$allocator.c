/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@Z @ 0x180127BCC
 * Callers:
 *     ??$_Insert_at@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@1@Z @ 0x18011E59C (--$_Insert_at@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU-$_Tree_node@.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@@Z @ 0x18011EB80 (--$_Insert_nohint@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU-$_Tree_n.c)
 *     _std::_Tree_std::_Tset_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______0___::_Insert_nohint_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&___ptr64_std::_Tree_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void_____ptr64______ptr64__::_1_::catch$45 @ 0x18011ECD2 (_std--_Tree_std--_Tset_traits_std--basic_string_unsigned_short_std--char_traits_unsigned_short__.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18002B50C (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        char *a2)
{
  std::wstring::`scalar deleting destructor'((__int64)(a2 + 32));
  std::_Deallocate(a2, 1uLL, 0x40uLL);
}
