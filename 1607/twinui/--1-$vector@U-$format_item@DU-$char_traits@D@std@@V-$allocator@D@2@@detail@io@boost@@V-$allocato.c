/*
 * XREFs of ??1?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA@XZ @ 0x1803C1E98
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$0 @ 0x1803BE53B (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_format_char_std--.c)
 * Callees:
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1803CD76C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

void __fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::~vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      a1,
      *a1,
      a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
