/*
 * XREFs of ??_G?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x1802C5A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1802C3288 (--1-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAA@XZ.c)
 */

boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *__fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::`scalar deleting destructor'(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this,
        char a2)
{
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::~basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
