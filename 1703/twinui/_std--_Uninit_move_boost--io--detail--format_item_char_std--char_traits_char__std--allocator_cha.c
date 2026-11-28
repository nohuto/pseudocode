/*
 * XREFs of _std::_Uninit_move_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______::_1_::catch$0 @ 0x1802BD66A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *i; // rbx

  for ( i = *(boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > **)(a2 + 88);
        i != *(boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > **)(a2 + 80);
        ++i )
  {
    boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(i);
  }
  throw;
}
