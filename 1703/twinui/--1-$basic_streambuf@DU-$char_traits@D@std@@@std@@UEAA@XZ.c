/*
 * XREFs of ??1?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAA@XZ @ 0x1802C33A0
 * Callers:
 *     ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1802C3288 (--1-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAA@XZ.c)
 *     ??_E?$basic_streambuf@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z @ 0x1802C5B40 (--_E-$basic_streambuf@DU-$char_traits@D@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x180270680 (--_Glocale@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::streambuf::~streambuf<char,std::char_traits<char>>(std::streambuf *this)
{
  std::locale *Plocale; // rcx

  this->__vftable = (std::streambuf_vtbl *)std::streambuf::`vftable';
  Plocale = this->_Plocale;
  if ( Plocale )
    std::locale::`scalar deleting destructor'(Plocale, 1);
}
