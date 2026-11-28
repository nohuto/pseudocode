/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1802C9F18
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@1@Z @ 0x1802BBACC (--$_Insert_at@AEAU-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@PEAU-$_Tree_node.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_______ptr64_std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int________0___::_Insert_hint_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int______&___ptr64_std::_Tree_node_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int______void_____ptr64______ptr64__::_1_::catch$0 @ 0x1802BC2C3 (_std--_Tree_std--_Tmap_traits_HWND_______ptr64_std--vector_unsigned_int_std--allocator_unsigned_.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_______ptr64_std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int________0___::_Insert_nohint_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int______&___ptr64_std::_Tree_node_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int______void_____ptr64______ptr64__::_1_::catch$0 @ 0x1802BC820 (_std--_Tree_std--_Tmap_traits_HWND_______ptr64_std--vector_unsigned_int_std--alloca_ea_1802BC820.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int> > >,0> > *this,
        std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *_Newnode)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&_Newnode->_Myval.second);
  operator delete(_Newnode);
}
