/*
 * XREFs of _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_tag__::_1_::catch$4 @ 0x180091520
 * Callers:
 *     <none>
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U_GUID@@PEAX@2@@Z @ 0x180054EB0 (-_Erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@IE.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_tag__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Erase(
    *(_QWORD *)(a2 + 80),
    *(void **)(a2 + 32));
  throw;
}
