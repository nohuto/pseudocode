/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$119 @ 0x18011EF61
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180008588 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 *     ?_Umove@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z @ 0x180127E64 (-_Umove@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_119(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  void *v4; // rdi
  void *v5; // rsi
  __int64 v6; // rbx

  v3 = a2[17];
  v4 = (void *)(v3 + 32LL * a2[19]);
  v5 = (void *)(v3 + 16LL * a2[19]);
  std::vector<_GUID>::_Umove(2LL * a2[19], v5, v4, v3);
  v6 = a2[16];
  std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
    v4,
    *(_QWORD *)(v6 + 8),
    v5);
  *(_QWORD *)(v6 + 8) = a2[18];
  throw;
}
