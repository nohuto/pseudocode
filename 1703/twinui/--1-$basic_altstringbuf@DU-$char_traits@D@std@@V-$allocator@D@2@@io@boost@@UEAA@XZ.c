/*
 * XREFs of ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1802C3288
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$3 @ 0x1802C1157 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_1802C1157.c)
 *     ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x1802C32F4 (--1-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@XZ.c)
 *     ??_G?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x1802C5A40 (--_G-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::~basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this)
{
  bool v1; // zf
  char **IGfirst; // rax

  v1 = !this->is_allocated_;
  this->__vftable = (boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> >_vtbl *)boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  if ( !v1 )
    operator delete(*(void **)this->_IGfirst);
  IGfirst = this->_IGfirst;
  this->is_allocated_ = 0;
  *IGfirst = 0LL;
  *this->_IGnext = 0LL;
  *this->_IGcount = 0;
  *this->_IPfirst = 0LL;
  *this->_IPnext = 0LL;
  *this->_IPcount = 0;
  this->putend_ = 0LL;
  std::streambuf::~streambuf<char,std::char_traits<char>>(this);
}
