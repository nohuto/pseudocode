/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800FAF5C
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800FAF5C (-_Erase@-$_Tree@V-$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPE.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800FB3E4 (-erase@-$_Tree@V-$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEA.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800FAF5C (-_Erase@-$_Tree@V-$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPE.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::_Erase(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx
  char *i; // rdi
  char *v5; // rcx

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::_Erase(
      a1,
      *((_QWORD *)i + 2));
    v5 = (char *)*((_QWORD *)v2 + 5);
    i = *(char **)i;
    if ( v5 )
    {
      std::_Deallocate(v5, (__int64)(*((_QWORD *)v2 + 7) - (_QWORD)v5) >> 4, 0x10uLL);
      *((_QWORD *)v2 + 5) = 0LL;
      *((_QWORD *)v2 + 6) = 0LL;
      *((_QWORD *)v2 + 7) = 0LL;
    }
    std::_Deallocate(v2, 1uLL, 0x40uLL);
  }
}
