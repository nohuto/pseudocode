/*
 * XREFs of ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18026FC28
 * Callers:
 *     _std::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_stringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$7 @ 0x18026F7CD (_std--basic_stringstream_unsigned_short_std--char_traits_unsigned_short__std--alloc_ea_18026F7CD.c)
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18026FC50 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180270540 (--_E-$basic_streambuf@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x180270680 (--_Glocale@std@@QEAAPEAXI@Z.c)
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
