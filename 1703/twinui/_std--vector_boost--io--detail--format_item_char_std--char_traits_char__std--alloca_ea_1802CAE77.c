/*
 * XREFs of _std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch$2 @ 0x1802CAE77
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1802C9E8C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

void __fastcall __noreturn std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch_2(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *a1,
        __int64 a2)
{
  int v3; // r14d
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v4; // rbx
  __int64 v5; // rsi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v6; // rdi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v7; // r15

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > **)(a2 + 64);
  v5 = *(_QWORD *)(a2 + 80);
  if ( v3 > 1 )
  {
    v6 = *(boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > **)(a2 + 64);
    v7 = &v4[v5];
    if ( v4 != v7 )
    {
      do
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v6++);
      while ( v6 != v7 );
    }
  }
  if ( v3 > 0 )
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      a1,
      &v4[v5],
      &v4[v5 + *(_QWORD *)(a2 + 88)]);
  operator delete(v4);
  throw;
}
