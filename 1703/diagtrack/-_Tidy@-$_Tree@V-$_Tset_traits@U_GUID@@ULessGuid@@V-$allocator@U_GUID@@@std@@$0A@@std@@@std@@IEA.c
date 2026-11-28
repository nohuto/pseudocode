/*
 * XREFs of ?_Tidy@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x1800C9FD8
 * Callers:
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0____std::_Wrap_alloc_std::allocator_std::_Tree_node__GUID_void_____ptr64________::_1_::catch$73 @ 0x180091550 (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Tree_std-_ea_180091550.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180054E18 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tidy(_QWORD **a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  return std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(a1, &v2, (_QWORD *)**a1, *a1);
}
