/*
 * XREFs of ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1802CEBBC
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802C9A20 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1802CE690 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CFB58 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1802CFBC0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::make_or_reuse_data(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this,
        unsigned __int64 nbitems)
{
  std::locale *v4; // rax
  const std::ctype<char> *v5; // rax
  __int64 v6; // rdx
  char v7; // r12
  bool v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // rcx
  char **p_res; // rdx
  char **p_appendix; // rdx
  std::string *p_prefix; // rax
  std::locale result; // [rsp+28h] [rbp-79h] BYREF
  __int64 v16; // [rsp+30h] [rbp-71h]
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > _Val; // [rsp+38h] [rbp-69h] BYREF

  v16 = -2LL;
  v4 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc(this, &result);
  v5 = std::use_facet<std::ctype<char>>(v4);
  LOBYTE(v6) = 32;
  v7 = v5->do_widen((std::ctype<char> *)v5, v6);
  std::locale::~locale(&result);
  v9 = this->items_._Mylast - this->items_._Myfirst;
  if ( v9 )
  {
    if ( nbitems > v9 )
    {
      _Val.argN_ = -1;
      _Val.res_._Myres = 15LL;
      _Val.res_._Mysize = 0LL;
      _Val.res_._Bx._Buf[0] = 0;
      _Val.appendix_._Myres = 15LL;
      _Val.appendix_._Mysize = 0LL;
      _Val.appendix_._Bx._Buf[0] = 0;
      _Val.fmtstate_.loc_.m_initialized = 0;
      _Val.fmtstate_.width_ = 0LL;
      _Val.fmtstate_.precision_ = 6LL;
      _Val.fmtstate_.fill_ = v7;
      *(_QWORD *)&_Val.fmtstate_.flags_ = 513LL;
      _Val.fmtstate_.exceptions_ = 0;
      _Val.truncate_ = 0x7FFFFFFFFFFFFFFFLL;
      _Val.pad_scheme_ = 0;
      std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::resize(
        &this->items_,
        nbitems,
        &_Val);
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(&_Val);
    }
    std::vector<bool>::resize(&this->bound_, v9, v8);
    if ( nbitems )
    {
      v10 = 0LL;
      do
      {
        Myfirst = this->items_._Myfirst;
        Myfirst[v10].argN_ = -1;
        Myfirst[v10].truncate_ = 0x7FFFFFFFFFFFFFFFLL;
        Myfirst[v10].pad_scheme_ = 0;
        p_res = (char **)&Myfirst[v10].res_;
        p_res[2] = 0LL;
        if ( (unsigned __int64)p_res[3] >= 0x10 )
          p_res = (char **)*p_res;
        *(_BYTE *)p_res = 0;
        p_appendix = (char **)&Myfirst[v10].appendix_;
        p_appendix[2] = 0LL;
        if ( (unsigned __int64)p_appendix[3] >= 0x10 )
          p_appendix = (char **)*p_appendix;
        *(_BYTE *)p_appendix = 0;
        Myfirst[v10].fmtstate_.width_ = 0LL;
        Myfirst[v10].fmtstate_.precision_ = 6LL;
        Myfirst[v10].fmtstate_.fill_ = v7;
        *(_QWORD *)&Myfirst[v10].fmtstate_.flags_ = 513LL;
        Myfirst[v10++].fmtstate_.exceptions_ = 0;
        --nbitems;
      }
      while ( nbitems );
    }
  }
  else
  {
    _Val.argN_ = -1;
    _Val.res_._Myres = 15LL;
    _Val.res_._Mysize = 0LL;
    _Val.res_._Bx._Buf[0] = 0;
    _Val.appendix_._Myres = 15LL;
    _Val.appendix_._Mysize = 0LL;
    _Val.appendix_._Bx._Buf[0] = 0;
    _Val.fmtstate_.loc_.m_initialized = 0;
    _Val.fmtstate_.width_ = 0LL;
    _Val.fmtstate_.precision_ = 6LL;
    _Val.fmtstate_.fill_ = v7;
    *(_QWORD *)&_Val.fmtstate_.flags_ = 513LL;
    _Val.fmtstate_.exceptions_ = 0;
    _Val.truncate_ = 0x7FFFFFFFFFFFFFFFLL;
    _Val.pad_scheme_ = 0;
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Assign_n(
      &this->items_,
      nbitems,
      &_Val);
    boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(&_Val);
  }
  p_prefix = &this->prefix_;
  this->prefix_._Mysize = 0LL;
  if ( this->prefix_._Myres >= 0x10 )
    p_prefix = (std::string *)p_prefix->_Bx._Ptr;
  p_prefix->_Bx._Buf[0] = 0;
}
