/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180127A38
 * Callers:
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180126BA7 (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsig_ea_180126BA7.c)
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$1 @ 0x180263C2F (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_180263C2F.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  std::vector<UDPEntry *>::~vector<UDPEntry *>(a1);
}
