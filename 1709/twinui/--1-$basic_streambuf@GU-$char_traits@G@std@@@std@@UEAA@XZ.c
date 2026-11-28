/*
 * XREFs of ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18024EA38
 * Callers:
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$3 @ 0x18024E53E (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--alloc_ea_18024E53E.c)
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18024EA60 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18024F390 (--_E-$basic_streambuf@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x18024F54C (--_Glocale@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(
        std::basic_streambuf<unsigned short> *this)
{
  std::locale *Plocale; // rcx

  this->__vftable = (std::basic_streambuf<unsigned short>_vtbl *)std::basic_streambuf<unsigned short>::`vftable';
  Plocale = this->_Plocale;
  if ( Plocale )
    std::locale::`scalar deleting destructor'(Plocale, 1u);
}
