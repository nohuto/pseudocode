/*
 * XREFs of ?erase@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@0@Z @ 0x1802CDEF0
 * Callers:
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802C9A20 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CFB58 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 * Callees:
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802C49C8 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU01.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > *__fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::erase(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > _Last_arg)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // rbp
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Ptr; // rsi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v9; // r15
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Mylast; // r15
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v11; // rbp
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v12; // r15
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *i; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > > > > *v14; // rax

  Myfirst = this->_Myfirst;
  Ptr = _Last_arg._Ptr;
  if ( _First_arg._Ptr == this->_Myfirst && (v9 = this->_Mylast, _Last_arg._Ptr == v9) )
  {
    for ( ; Myfirst != v9; ++Myfirst )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(Myfirst);
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    v11 = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(v11++, Ptr++);
      while ( Ptr != Mylast );
    }
    v12 = this->_Mylast;
    for ( i = v11; i != v12; ++i )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(i);
    this->_Mylast = v11;
  }
  v14 = result;
  result->_Ptr = _First_arg._Ptr;
  return v14;
}
