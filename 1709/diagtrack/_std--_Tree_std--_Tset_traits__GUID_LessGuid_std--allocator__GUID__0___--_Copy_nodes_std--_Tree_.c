/*
 * XREFs of _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_tag__::_1_::catch$4 @ 0x18017DB95
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@Z @ 0x18003DC70 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std.c)
 */

void __fastcall __noreturn std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_tag__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Erase(
    *(_QWORD *)(a2 + 80),
    *(char **)(a2 + 32));
  throw;
}
