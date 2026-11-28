/*
 * XREFs of _std::_Uninit_move_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______::_1_::catch$0 @ 0x1800DC8AE
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1800E3DA0 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 136LL )
    boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(i);
  throw;
}
