/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@_K@Z @ 0x18008BAD0
 * Callers:
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned_long____0___::_Buynode_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_unsigned_long_&___ptr64__::_1_::catch$0 @ 0x18008965B (_std--_Tree_comp_alloc_std--_Tmap_traits_std--basic_string_unsigned_short_std--char_ea_18008965B.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned_long____0___::_Buyheadnode_::_1_::catch$0 @ 0x18008B8E7 (_std--_Tree_comp_alloc_std--_Tmap_traits_std--basic_string_unsigned_short_std--char_ea_18008B8E7.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned_long____0___::_Buynode0_::_1_::catch$0 @ 0x18008B969 (_std--_Tree_comp_alloc_std--_Tmap_traits_std--basic_string_unsigned_short_std--char_ea_18008B969.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>::deallocate(
        __int64 a1,
        char *a2)
{
  std::_Deallocate(a2, 1uLL, 0x48uLL);
}
