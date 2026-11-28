/*
 * XREFs of _std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch$2 @ 0x1800EC807
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1800E3DA0 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1800EB17C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

void __fastcall __noreturn std::vector_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char____std::allocator_boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char_______::_Insert_n_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  int v3; // r14d
  char *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  char *v7; // r15

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(char **)(a2 + 64);
  v5 = *(_QWORD *)(a2 + 80);
  if ( v3 > 1 )
  {
    v6 = *(_QWORD *)(a2 + 64);
    v7 = &v4[136 * v5];
    if ( v4 != v7 )
    {
      do
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v6);
        v6 += 136LL;
      }
      while ( (char *)v6 != v7 );
    }
  }
  if ( v3 > 0 )
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      a1,
      (__int64)&v4[136 * v5],
      (__int64)&v4[136 * v5 + 136 * *(_QWORD *)(a2 + 88)]);
  operator delete(v4);
  throw;
}
