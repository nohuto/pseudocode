/*
 * XREFs of ?_Umove@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z @ 0x180127E64
 * Callers:
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$116 @ 0x180043777 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_range_unsigned__ea_180043777.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$118 @ 0x1800437F1 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Insert_range_unsigned__ea_1800437F1.c)
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$119 @ 0x18011EF61 (_std--vector__GUID_std--allocator__GUID___--_Insert_range_std--_Tree_unchecked_cons_ea_18011EF61.c)
 *     _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$121 @ 0x18011EFF0 (_std--vector__GUID_std--allocator__GUID___--_Insert_range_std--_Tree_unchecked_cons_ea_18011EFF0.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<_GUID>::_Umove(__int64 a1, const void *a2, __int64 a3, char *a4)
{
  __int64 v4; // rbx

  v4 = a3 - (_QWORD)a2;
  memmove(a4, a2, a3 - (_QWORD)a2);
  return &a4[v4];
}
