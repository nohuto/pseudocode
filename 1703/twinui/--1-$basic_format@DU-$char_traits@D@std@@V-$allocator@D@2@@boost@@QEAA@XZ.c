/*
 * XREFs of ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x1802C32F4
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     _bond::JSONReader_bond::InputBuffer_::GetField_::_1_::dtor$1 @ 0x1802C6B02 (_bond--JSONReader_bond--InputBuffer_--GetField_--_1_--dtor$1.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     _bond::JSONReader_bond::InputBuffer_::MatchTokenImpl_::_1_::dtor$0 @ 0x1802C73FD (_bond--JSONReader_bond--InputBuffer_--MatchTokenImpl_--_1_--dtor$0.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1802C799C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$4 @ 0x1802C7CA7 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$4.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$6 @ 0x1802C7CB3 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$6.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$3 @ 0x1802C7ECC (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$3.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadFieldBegin_::_1_::dtor$3 @ 0x1802C8420 (_bond--JSONReader_bond--InputBuffer_--ReadFieldBegin_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1802C3288 (--1-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAA@XZ.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 */

void __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::~basic_format<char,std::char_traits<char>,std::allocator<char>>(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this)
{
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // rdi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Mylast; // rsi

  if ( this->loc_.m_initialized )
  {
    std::locale::~locale((std::locale *)&this->loc_.m_storage);
    this->loc_.m_initialized = 0;
  }
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::~basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>(&this->buf_);
  std::string::_Tidy(&this->prefix_, 1, 0LL);
  this->bound_._Mysize = 0LL;
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->bound_);
  Myfirst = this->items_._Myfirst;
  if ( this->items_._Myfirst )
  {
    Mylast = this->items_._Mylast;
    while ( Myfirst != Mylast )
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(Myfirst++);
    operator delete(this->items_._Myfirst);
    this->items_._Myfirst = 0LL;
    this->items_._Mylast = 0LL;
    this->items_._Myend = 0LL;
  }
}
