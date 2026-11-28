/*
 * XREFs of ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DC84C
 * Callers:
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800EC47C (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 * Callees:
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@$$QEAU0123@@Z @ 0x1800E1F98 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rbx
  __int64 v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          v3,
          a1);
      v3 += 136LL;
      v8 = v3;
      a1 += 136LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 136LL )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(i);
    throw;
  }
  return v3;
}
