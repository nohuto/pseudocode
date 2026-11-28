/*
 * XREFs of ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1802C04E0
 * Callers:
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ??$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z @ 0x1802C024C (--$throw_exception@Vbad_format_string@io@boost@@@boost@@YAXAEBVbad_format_string@io@0@@Z.c)
 *     ??$wrap_scan_notdigit@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@V?$ctype@D@2@@detail@io@boost@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@AEBV?$ctype@D@4@V34@1@Z @ 0x1802C0D0C (--$wrap_scan_notdigit@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@st.c)
 *     ??0bad_format_string@io@boost@@QEAA@_K0@Z @ 0x1802C2A70 (--0bad_format_string@io@boost@@QEAA@_K0@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x1802CE228 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KPEBD_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::io::detail::upper_bound_from_fstring<std::string,std::ctype<char>>(
        std::string *buf,
        char arg_mark,
        const std::ctype<char> *fac,
        unsigned __int64 exceptions)
{
  char v4; // r15
  std::string *v7; // rbx
  unsigned int v8; // edi
  unsigned __int64 v9; // r8
  unsigned __int64 Mysize; // r14
  unsigned __int64 Myres; // r11
  std::string *Ptr; // rcx
  std::string *v13; // rax
  const char *v14; // rdx
  std::string *v15; // rsi
  std::string *v16; // rax
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > v17; // r9
  std::string *v18; // rax
  unsigned __int64 v19; // r11
  std::string *v20; // rax
  unsigned __int64 v21; // rdx
  const boost::io::bad_format_string *v22; // rax
  std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > > result; // [rsp+28h] [rbp-60h] BYREF
  boost::io::bad_format_string v25; // [rsp+30h] [rbp-58h] BYREF
  char _Ptr; // [rsp+98h] [rbp+10h] BYREF

  v4 = exceptions;
  v7 = buf;
  v8 = 0;
  _Ptr = arg_mark;
  v9 = 0LL;
  while ( 1 )
  {
    v21 = std::string::find(buf, &_Ptr, v9, exceptions);
    if ( v21 == -1LL )
      break;
    Mysize = v7->_Mysize;
    if ( v21 + 1 >= Mysize )
    {
      if ( (v4 & 1) != 0 )
      {
        boost::io::bad_format_string::bad_format_string(&v25, v21, v7->_Mysize);
        boost::throw_exception<boost::io::bad_format_string>(v22);
      }
      return ++v8;
    }
    Myres = v7->_Myres;
    if ( Myres < 0x10 )
      Ptr = v7;
    else
      Ptr = (std::string *)v7->_Bx._Ptr;
    if ( Myres < 0x10 )
      v13 = v7;
    else
      v13 = (std::string *)v7->_Bx._Ptr;
    if ( Ptr->_Bx._Buf[v21 + 1] == v13->_Bx._Buf[v21] )
    {
      v14 = (const char *)(v21 + 2);
    }
    else
    {
      if ( Myres < 0x10 )
        v15 = v7;
      else
        v15 = (std::string *)v7->_Bx._Ptr;
      if ( Myres < 0x10 )
        v16 = v7;
      else
        v16 = (std::string *)v7->_Bx._Ptr;
      v17._Ptr = &v16->_Bx._Buf[Mysize];
      if ( Myres < 0x10 )
        v18 = v7;
      else
        v18 = (std::string *)v7->_Bx._Ptr;
      v14 = (const char *)(boost::io::detail::wrap_scan_notdigit<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>,std::ctype<char>>(
                             &result,
                             fac,
                             (std::_String_const_iterator<std::_String_val<std::_Simple_types<char> > >)&v18->_Bx._Buf[v21 + 1],
                             v17)->_Ptr
                         - (const char *)v15);
      if ( (unsigned __int64)v14 < Mysize )
      {
        if ( v19 < 0x10 )
          v20 = v7;
        else
          v20 = (std::string *)v7->_Bx._Ptr;
        if ( v14[(_QWORD)v20] == arg_mark )
          ++v14;
      }
      ++v8;
    }
    _Ptr = arg_mark;
    v9 = (unsigned __int64)v14;
    buf = v7;
  }
  return v8;
}
