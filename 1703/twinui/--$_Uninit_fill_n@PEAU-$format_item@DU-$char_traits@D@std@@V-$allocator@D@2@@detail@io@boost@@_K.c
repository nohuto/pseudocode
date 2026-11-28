/*
 * XREFs of ??$_Uninit_fill_n@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802BD444
 * Callers:
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 * Callees:
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x1802C22F0 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Uninit_fill_n<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,unsigned __int64,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_First,
        unsigned __int64 _Count,
        const boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Pval,
        std::_Wrap_alloc<std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > *a4,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Count_0,
        std::_Nonscalar_ptr_iterator_tag _Pval_0)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v8; // rbx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *i; // rbx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v10; // [rsp+50h] [rbp+8h]

  v10 = _First;
  v8 = _First;
  try
  {
    while ( _Count )
    {
      if ( v8 )
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          v8,
          _Pval);
      --_Count;
      v10 = ++v8;
    }
  }
  catch ( ... )
  {
    for ( i = _First; i != v10; ++i )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(i);
    throw;
  }
}
