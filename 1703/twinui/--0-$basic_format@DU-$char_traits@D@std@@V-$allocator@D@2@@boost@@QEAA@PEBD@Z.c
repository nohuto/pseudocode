/*
 * XREFs of ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1802C1024
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1802C799C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ @ 0x1802C12F0 (--0-$basic_streambuf@DU-$char_traits@D@std@@@std@@IEAA@XZ.c)
 *     ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x1802C9D80 (-_Construct_n@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KPEBI@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::basic_format<char,std::char_traits<char>,std::allocator<char>>(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this,
        char *s)
{
  std::vector<bool> *p_bound; // rbx
  _QWORD v5[4]; // [rsp+20h] [rbp-68h] BYREF
  std::string buf; // [rsp+40h] [rbp-48h] BYREF

  v5[1] = -2LL;
  v5[2] = this;
  this->items_._Myfirst = 0LL;
  this->items_._Mylast = 0LL;
  this->items_._Myend = 0LL;
  p_bound = &this->bound_;
  HIDWORD(v5[0]) = (unsigned __int64)&this->bound_ >> 32;
  LODWORD(v5[0]) = 0;
  this->bound_._Myvec._Myfirst = 0LL;
  this->bound_._Myvec._Mylast = 0LL;
  this->bound_._Myvec._Myend = 0LL;
  std::vector<unsigned int>::_Construct_n(&this->bound_._Myvec, 0LL, (const unsigned int *)v5);
  p_bound->_Mysize = 0LL;
  *(_QWORD *)&this->style_ = 0LL;
  this->num_args_ = 0;
  this->dumped_ = 0;
  this->prefix_._Myres = 15LL;
  this->prefix_._Mysize = 0LL;
  this->prefix_._Bx._Buf[0] = 0;
  this->exceptions_ = -1;
  v5[0] = &this->buf_;
  std::streambuf::streambuf(&this->buf_);
  this->buf_.__vftable = (boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> >_vtbl *)boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  this->buf_.putend_ = 0LL;
  this->buf_.is_allocated_ = 0;
  this->buf_.mode_ = 3;
  this->loc_.m_initialized = 0;
  if ( s )
  {
    std::string::string(&buf, s);
    boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::parse(this, &buf);
    std::string::_Tidy(&buf, 1, 0LL);
  }
}
