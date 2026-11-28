/*
 * XREFs of _boost::detail::shared_count::shared_count_char_____ptr64_sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$2 @ 0x1800D511B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_____ptr64_sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  void *v3; // rcx

  v2 = *(_QWORD *)(a2 + 144);
  if ( *(_QWORD *)(v2 + 8) )
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = **(void ***)(a2 + 128);
  if ( v3 )
    operator delete(v3);
  throw;
}
