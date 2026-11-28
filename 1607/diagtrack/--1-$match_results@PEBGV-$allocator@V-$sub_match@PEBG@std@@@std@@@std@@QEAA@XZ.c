/*
 * XREFs of ??1?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEAA@XZ @ 0x180118038
 * Callers:
 *     _std::_Regex_replace_std::back_insert_iterator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______unsigned_short_const_____ptr64_std::regex_traits_unsigned_short__unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x18011663B (_std--_Regex_replace_std--back_insert_iterator_std--basic_string_unsigned_short_std--char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::match_results<unsigned short const *>::~match_results<unsigned short const *>(__int64 a1)
{
  return std::vector<std::sub_match<unsigned short const *>>::_Tidy(a1 + 16);
}
