/*
 * XREFs of ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1802C9E8C
 * Callers:
 *     _std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch$2 @ 0x1802CAE77 (_std--vector_boost--io--detail--format_item_char_std--char_traits_char__std--alloca_ea_1802CAE77.c)
 *     _std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch$3 @ 0x1802CAF07 (_std--vector_boost--io--detail--format_item_char_std--char_traits_char__std--alloca_ea_1802CAF07.c)
 * Callees:
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 */

void __fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *this,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_First,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Last)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v4; // rbx

  if ( _First != _Last )
  {
    v4 = _First;
    do
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v4++);
    while ( v4 != _Last );
  }
}
