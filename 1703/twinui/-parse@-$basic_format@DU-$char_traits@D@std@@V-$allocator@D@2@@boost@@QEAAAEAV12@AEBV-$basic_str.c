/*
 * XREFs of ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114
 * Callers:
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1802C1024 (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$append_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@_K2@Z @ 0x1802BD798 (--$append_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@io@boost@.c)
 *     ??$parse_printf_directive@DU?$char_traits@D@std@@V?$allocator@D@2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@V?$ctype@D@2@@detail@io@boost@@YA_NAEAV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV34@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEBV?$ctype@D@4@_KE@Z @ 0x1802BEA5C (--$parse_printf_directive@DU-$char_traits@D@std@@V-$allocator@D@2@V-$_String_const_iterator@V-$_.c)
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1802C024C (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1802C04E0 (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1802C2A70 (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802C3D24 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x1802CE228 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KPEBD_K1@Z.c)
 *     ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1802CE690 (-getloc@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AVlocale@std@@XZ.c)
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1802CEBBC (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1802CFB58 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 */

// Hidden C++ exception states: #wind=3
boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::parse(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this,
        std::string *buf)
{
  std::locale *v4; // rax
  __int64 v5; // rdx
  int v6; // r15d
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v9; // r14
  const char *v10; // r12
  int v11; // r13d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rsi
  std::string *p_appendix; // rcx
  std::string *Ptr; // rdx
  std::string *v16; // rax
  unsigned __int64 v17; // r9
  const char *v18; // rsi
  unsigned __int64 offset; // rsi
  std::string *v20; // rax
  unsigned __int8 exceptions; // dl
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v22; // r8
  std::string *v23; // rcx
  char v24; // al
  std::string *v25; // rcx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // rax
  int v27; // ecx
  int v28; // edx
  unsigned int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  std::string *p_prefix; // rcx
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v33; // rdx
  char v34; // di
  const boost::io::bad_format_string *v35; // rax
  int v36; // ecx
  __int64 v37; // r8
  __int64 v38; // rax
  char v39; // al
  char _Ptr; // [rsp+38h] [rbp-D0h] BYREF
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > it; // [rsp+40h] [rbp-C8h]
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > start; // [rsp+48h] [rbp-C0h] BYREF
  std::ctype<char> *fac; // [rsp+50h] [rbp-B8h]
  std::locale result; // [rsp+58h] [rbp-B0h] BYREF
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > last; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h]
  boost::io::bad_format_string v48; // [rsp+70h] [rbp-98h] BYREF
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > _Val; // [rsp+98h] [rbp-70h] BYREF

  v47 = -2LL;
  v4 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc(this, &result);
  fac = (std::ctype<char> *)std::use_facet<std::ctype<char>>(v4);
  std::locale::~locale(&result);
  LOBYTE(v5) = 37;
  LOBYTE(it._Ptr) = fac->do_widen(fac, v5);
  *(_WORD *)((char *)&it._Ptr + 1) = 1;
  v6 = -1;
  LOBYTE(v7) = this->exceptions_;
  v8 = boost::io::detail::upper_bound_from_fstring<std::string,std::ctype<char>>(buf, (char)it._Ptr, fac, v7);
  boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::make_or_reuse_data(this, v8);
  v9 = 0LL;
  HIDWORD(it._Ptr) = 0;
  v10 = 0LL;
  v11 = 0;
  _Ptr = (char)it._Ptr;
  v13 = std::string::find(buf, &_Ptr, 0LL, v12);
  if ( v13 == -1LL )
    goto LABEL_44;
  do
  {
    if ( v11 )
      p_appendix = &this->items_._Myfirst[v11 - 1].appendix_;
    else
      p_appendix = &this->prefix_;
    if ( buf->_Myres < 0x10 )
      Ptr = buf;
    else
      Ptr = (std::string *)buf->_Bx._Ptr;
    if ( buf->_Myres < 0x10 )
      v16 = buf;
    else
      v16 = (std::string *)buf->_Bx._Ptr;
    if ( Ptr->_Bx._Buf[v13 + 1] == v16->_Bx._Buf[v13] )
    {
      boost::io::detail::append_string<std::string>(p_appendix, buf, (const unsigned __int64)v10, v13 + 1);
      v18 = (const char *)(v13 + 2);
      v10 = v18;
    }
    else
    {
      if ( (const char *)v13 != v10 )
      {
        boost::io::detail::append_string<std::string>(p_appendix, buf, (const unsigned __int64)v10, v13);
        v10 = (const char *)v13;
      }
      offset = v13 + 1;
      if ( buf->_Myres < 0x10 )
        v20 = buf;
      else
        v20 = (std::string *)buf->_Bx._Ptr;
      start._Ptr = &v20->_Bx._Buf[offset];
      exceptions = this->exceptions_;
      v22 = &this->items_._Myfirst[v11];
      if ( buf->_Myres < 0x10 )
        v23 = buf;
      else
        v23 = (std::string *)buf->_Bx._Ptr;
      last._Ptr = &v23->_Bx._Buf[buf->_Mysize];
      v24 = boost::io::detail::parse_printf_directive<char,std::char_traits<char>,std::allocator<char>,std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
              &start,
              &last,
              v22,
              fac,
              offset,
              exceptions);
      if ( buf->_Myres < 0x10 )
        v25 = buf;
      else
        v25 = (std::string *)buf->_Bx._Ptr;
      v18 = (const char *)(start._Ptr - (const char *)v25);
      if ( v24 )
      {
        v10 = (const char *)(start._Ptr - (const char *)v25);
        Myfirst = this->items_._Myfirst;
        v27 = *(unsigned int *)((char *)&this->items_._Myfirst->pad_scheme_ + v9);
        if ( (v27 & 1) != 0 )
        {
          v28 = *(int *)((char *)&Myfirst->fmtstate_.flags_ + v9);
          if ( (v28 & 0x40) != 0 )
          {
            v29 = v27 & 0xFFFFFFFE;
          }
          else
          {
            v29 = v27 & 0xFFFFFFFD;
            *(&Myfirst->fmtstate_.fill_ + v9) = 48;
            *(int *)((char *)&Myfirst->fmtstate_.flags_ + v9) = v28 & 0xFFFFFE3F | 0x100;
          }
          *(unsigned int *)((char *)&Myfirst->pad_scheme_ + v9) = v29;
        }
        v30 = *(unsigned int *)((char *)&Myfirst->pad_scheme_ + v9);
        if ( (v30 & 2) != 0 && (*((_BYTE *)&Myfirst->fmtstate_.flags_ + v9) & 0x20) != 0 )
          *(unsigned int *)((char *)&Myfirst->pad_scheme_ + v9) = v30 & 0xFFFFFFFD;
        v31 = *(int *)((char *)&this->items_._Myfirst->argN_ + v9);
        if ( v31 != -3 )
        {
          if ( v31 == -1 )
          {
            BYTE1(it._Ptr) = 0;
          }
          else if ( v31 == -2 )
          {
            BYTE2(it._Ptr) = 1;
          }
          else if ( v31 > v6 )
          {
            v6 = *(int *)((char *)&this->items_._Myfirst->argN_ + v9);
          }
          ++HIDWORD(it._Ptr);
          ++v11;
          v9 += 136LL;
        }
      }
    }
    _Ptr = (char)it._Ptr;
    v13 = std::string::find(buf, &_Ptr, (unsigned __int64)v18, v17);
  }
  while ( v13 != -1LL );
  LODWORD(v9) = HIDWORD(it._Ptr);
  if ( !v11 )
LABEL_44:
    p_prefix = &this->prefix_;
  else
    p_prefix = &this->items_._Myfirst[v11 - 1].appendix_;
  boost::io::detail::append_string<std::string>(p_prefix, buf, (const unsigned __int64)v10, buf->_Mysize);
  v34 = BYTE1(it._Ptr);
  if ( !BYTE1(it._Ptr) )
  {
    if ( v6 >= 0 && (this->exceptions_ & 1) != 0 )
    {
      boost::io::bad_format_string::bad_format_string(&v48, v6, 0LL);
      boost::throw_exception<boost::io::bad_format_string>(v35);
    }
    v36 = 0;
    v37 = (int)v9;
    if ( (int)v9 > 0 )
    {
      v38 = 0LL;
      do
      {
        v33 = this->items_._Myfirst;
        if ( this->items_._Myfirst[v38].argN_ == -1 )
          v33[v38].argN_ = v36++;
        ++v38;
        --v37;
      }
      while ( v37 );
    }
    v6 = v36 - 1;
  }
  LOBYTE(v33) = 32;
  v39 = fac->do_widen(fac, (char)v33);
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
  _Val.fmtstate_.fill_ = v39;
  *(_QWORD *)&_Val.fmtstate_.flags_ = 513LL;
  _Val.fmtstate_.exceptions_ = 0;
  _Val.truncate_ = 0x7FFFFFFFFFFFFFFFLL;
  _Val.pad_scheme_ = 0;
  std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::resize(
    &this->items_,
    (int)v9,
    &_Val);
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(&_Val);
  if ( BYTE2(it._Ptr) )
    this->style_ |= 4u;
  this->num_args_ = v6 + 1;
  if ( v34 )
    this->style_ |= 1u;
  else
    this->style_ &= ~1u;
  return this;
}
