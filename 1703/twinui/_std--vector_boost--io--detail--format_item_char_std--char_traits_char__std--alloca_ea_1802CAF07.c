/*
 * XREFs of _std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch$3 @ 0x1802CAF07
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1802C9E8C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

void __fastcall __noreturn std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch_3(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *a1,
        _QWORD *a2)
{
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
    a1,
    (boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *)(a2[44] + 136LL * a2[11]),
    (boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *)(136LL * a2[11]
                                                                                        + *(_QWORD *)(a2[8] + 8LL)));
  throw;
}
