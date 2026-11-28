/*
 * XREFs of ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD5FC
 * Callers:
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 * Callees:
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@$$QEAU0123@@Z @ 0x1802C2258 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@$$QEAU0123@@Z.c)
 */

boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *__fastcall std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_First,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Last,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Dest,
        std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *a4,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v6; // rbx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v8; // rdi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *i; // rbx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v6 = _Dest;
  v8 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v6 )
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
            v6,
            v8);
        v11 = ++v6;
        ++v8;
      }
      while ( v8 != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v11; ++i )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(i);
    throw;
  }
  return v6;
}
