/*
 * XREFs of ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CFB58
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1802CEBBC (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CAAEC (-_Insert_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?erase@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@0@Z @ 0x1802CDEF0 (-erase@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$allo.c)
 */

void __fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::resize(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *this,
        unsigned __int64 _Newsize,
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *_Val)
{
  signed __int64 v3; // r9
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > result; // [rsp+40h] [rbp+8h] BYREF

  v3 = (char *)this->_Mylast - (char *)this->_Myfirst;
  if ( v3 / 136 <= _Newsize )
  {
    if ( v3 / 136 < _Newsize )
      std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Insert_n(
        this,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > >)this->_Mylast,
        _Newsize - v3 / 136,
        _Val);
  }
  else
  {
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::erase(
      this,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > >)&this->_Myfirst[_Newsize],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > >)this->_Mylast);
  }
}
