/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180003630
 * Callers:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800035F4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UL.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180003630 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@U.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180003630 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@U.c)
 *     ??$destroy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180003690 (--$destroy@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@-$_.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Erase(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx
  char *i; // rdi
  __int64 v5; // rcx

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Erase(
      a1,
      *((_QWORD *)i + 2));
    i = *(char **)i;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>::destroy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>(
      v5,
      v2 + 32);
    operator delete(v2);
  }
}
