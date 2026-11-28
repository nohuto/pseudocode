/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1800D8B64
 * Callers:
 *     _Microsoft::Diagnostics::CTransition::IsSatisfied_::_1_::dtor$46 @ 0x1800D9126 (_Microsoft--Diagnostics--CTransition--IsSatisfied_--_1_--dtor$46.c)
 *     _Microsoft::Diagnostics::CTransition::IsSatisfied_::_1_::dtor$3 @ 0x1800D9132 (_Microsoft--Diagnostics--CTransition--IsSatisfied_--_1_--dtor$3.c)
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180117ABA (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsigned_short___-.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180117B8B (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short____.c)
 *     _std::vector_bool_std::allocator_bool___::vector_bool_std::allocator_bool____::_1_::dtor$0 @ 0x180117EBB (_std--vector_bool_std--allocator_bool___--vector_bool_std--allocator_bool____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<bool>::~vector<bool>()
{
  return std::vector<unsigned int>::_Tidy();
}
