/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@2@@Z @ 0x18000CA1C
 * Callers:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18000C9E0 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@2@@Z @ 0x18000CA1C (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@2@@Z @ 0x18000CA1C (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::_Erase(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi
  std::_Ref_count_base *v5; // rcx

  v2 = a2;
  for ( i = a2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<std::wstring>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<std::wstring>>>,0>>::_Erase(
      a1,
      i[2]);
    v5 = (std::_Ref_count_base *)v2[7];
    i = (_QWORD *)*i;
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    operator delete(v2);
  }
}
