/*
 * XREFs of ?do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z @ 0x18011CC30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x180100890 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::ostreambuf_iterator<char> *__fastcall std::time_put<char,std::ostreambuf_iterator<char>>::do_put(
        std::time_put<char,std::ostreambuf_iterator<char> > *this,
        std::ostreambuf_iterator<char> *result,
        std::ostreambuf_iterator<char> *_Dest,
        std::ios_base *__formal,
        char a5,
        const tm *_Pt,
        char _Specifier,
        char _Modifier)
{
  unsigned __int64 i; // rbx
  std::string *p_Str; // rcx
  size_t v13; // rdi
  std::string *v14; // rbx
  char *Ptr; // rcx
  unsigned __int64 Myres; // rax
  size_t v17; // rdi
  std::string _Str; // [rsp+38h] [rbp-38h] BYREF
  char _Fmt[8]; // [rsp+58h] [rbp-18h] BYREF

  strcpy(_Fmt, "!%x");
  _Fmt[4] = 0;
  _Str._Myres = 15LL;
  _Str._Mysize = 0LL;
  _Str._Bx._Buf[0] = 0;
  if ( _Modifier )
  {
    _Fmt[2] = _Modifier;
    _Fmt[3] = _Specifier;
  }
  else
  {
    _Fmt[2] = _Specifier;
  }
  for ( i = 16LL; ; i *= 2LL )
  {
    std::string::append(&_Str, i, 0);
    p_Str = &_Str;
    if ( _Str._Myres >= 0x10 )
      p_Str = (std::string *)_Str._Bx._Ptr;
    v13 = _Strftime(p_Str->_Bx._Buf, _Str._Mysize, _Fmt, _Pt, this->_Tnames._Timeptr);
    if ( v13 )
      break;
  }
  v14 = &_Str;
  Ptr = _Str._Bx._Ptr;
  Myres = _Str._Myres;
  if ( _Str._Myres >= 0x10 )
    v14 = (std::string *)_Str._Bx._Ptr;
  v17 = v13 - 1;
  if ( v17 )
  {
    do
    {
      v14 = (std::string *)((char *)v14 + 1);
      std::ostreambuf_iterator<char>::operator=(_Dest, v14->_Bx._Buf[0]);
      --v17;
    }
    while ( v17 );
    Myres = _Str._Myres;
    Ptr = _Str._Bx._Ptr;
  }
  *result = *_Dest;
  if ( Myres >= 0x10 )
    operator delete(Ptr);
  return result;
}
