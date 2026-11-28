/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$121 @ 0x18011EFF0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Umove@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z @ 0x180127E64 (-_Umove@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_121(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx

  v3 = a2[16];
  std::vector<_GUID>::_Umove(a1, a2[19], *(_QWORD *)(v3 + 8), a2[17]);
  *(_QWORD *)(v3 + 8) = a2[18];
  throw;
}
