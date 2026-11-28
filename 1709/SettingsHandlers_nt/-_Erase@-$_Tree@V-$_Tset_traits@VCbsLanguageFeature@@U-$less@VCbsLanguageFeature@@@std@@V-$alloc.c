/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@@Z @ 0x180139EB8
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@@Z @ 0x180139EB8 (-_Erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloc.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@0@Z @ 0x18013A360 (-erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloca.c)
 * Callees:
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x1801225C0 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@@Z @ 0x180139EB8 (-_Erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloc.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Erase(
        __int64 a1,
        void **a2)
{
  void **v2; // rbx
  void **i; // rdi

  v2 = a2;
  for ( i = a2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Erase(
      a1,
      i[2]);
    i = (void **)*i;
    CbsLanguageFeature::`scalar deleting destructor'(v2 + 4);
    operator delete(v2);
  }
}
