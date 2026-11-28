/*
 * XREFs of _std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch$0 @ 0x1803CF5AA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1803CD76C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

void __fastcall __noreturn std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v3; // esi
  __int64 v4; // rdi
  void *v5; // rbx

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(_QWORD *)(a2 + 64);
  v5 = *(void **)(a2 + 80);
  if ( v3 > 1 )
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      a1,
      *(_QWORD *)(a2 + 80),
      (__int64)v5 + 136 * v4);
  if ( v3 > 0 )
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      a1,
      (__int64)v5 + 136 * v4,
      (__int64)v5 + 136 * v4 + 136 * *(_QWORD *)(a2 + 88));
  operator delete(v5);
  throw;
}
