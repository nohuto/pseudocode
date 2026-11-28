/*
 * XREFs of ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180173E08
 * Callers:
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x180069C50 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_____ptr64__::_1_::catch$113 @ 0x18008CB1D (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_range_unsigned__ea_18008CB1D.c)
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$116 @ 0x180093502 (_std--vector__GUID_std--allocator__GUID___--_Insert_range_std--_Tree_unchecked_cons_ea_180093502.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$113 @ 0x180112D8B (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_range_unsigned__ea_180112D8B.c)
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x1801738D4 (--$_Assign_range@PEAI@-$vector@IV-$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 *     ??$_Assign_range@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@PEBG@1@0Uforward_iterator_tag@1@@Z @ 0x1801739E4 (--$_Assign_range@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
        void *Src,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
