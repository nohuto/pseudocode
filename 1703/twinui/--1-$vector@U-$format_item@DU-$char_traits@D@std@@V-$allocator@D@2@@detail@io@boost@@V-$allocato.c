/*
 * XREFs of ??1?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAA@XZ @ 0x1802C448C
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$0 @ 0x1802C112B (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_format_char_std--.c)
 * Callees:
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 */

void __fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::~vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> >> *this)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // rdi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
