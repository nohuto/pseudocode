/*
 * XREFs of ??1?$array_deleter@D@detail@sfl@@QEAA@XZ @ 0x1800C9998
 * Callers:
 *     _boost::detail::shared_count::shared_count_char_____ptr64_sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::dtor$0 @ 0x1800C5B17 (_boost--detail--shared_count--shared_count_char_____ptr64_sfl--detail--array_deleter_char__sfl--.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$0 @ 0x1800C76EF (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$0.c)
 *     _sfl::allocate_array_char_std::allocator_char____::_1_::dtor$3 @ 0x1800C76FB (_sfl--allocate_array_char_std--allocator_char____--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall sfl::detail::array_deleter<char>::~array_deleter<char>(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = 0LL;
}
