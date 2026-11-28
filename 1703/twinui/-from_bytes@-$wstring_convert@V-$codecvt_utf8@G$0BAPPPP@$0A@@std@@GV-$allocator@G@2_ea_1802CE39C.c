/*
 * XREFs of ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x1802CE39C
 * Callers:
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1802CE364 (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001C99C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1801BD318 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0range_error@std@@QEAA@PEBD@Z @ 0x1802C2D8C (--0range_error@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802CBEC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::wstring *__fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::from_bytes(
        std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> > *this,
        std::wstring *result,
        const char *_First,
        const char *_Last)
{
  const char *i; // r8
  std::wstring *p_Wbuf; // r14
  int v10; // eax
  const char *v11; // rdx
  const char *v13; // [rsp+50h] [rbp-69h] BYREF
  int v14; // [rsp+58h] [rbp-61h]
  wchar_t *_Dnext; // [rsp+60h] [rbp-59h] BYREF
  std::range_error pExceptionObject; // [rsp+68h] [rbp-51h] BYREF
  __int64 v17; // [rsp+80h] [rbp-39h]
  std::wstring _Wbuf; // [rsp+88h] [rbp-31h] BYREF
  std::wstring _Wstr; // [rsp+A8h] [rbp-11h] BYREF

  v17 = -2LL;
  v13 = _First;
  v14 = 0;
  _Wbuf._Myres = 7LL;
  _Wbuf._Mysize = 0LL;
  _Wbuf._Bx._Buf[0] = 0;
  _Wstr._Myres = 7LL;
  _Wstr._Mysize = 0LL;
  _Wstr._Bx._Buf[0] = 0;
  if ( !this->_Has_state )
    this->_State = `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::from_bytes'::`2'::_State0;
  std::wstring::append(&_Wbuf, 8uLL, 0);
  this->_Nconv = 0LL;
  for ( i = v13; ; this->_Nconv = i - _First )
  {
    if ( i == _Last )
    {
      std::wstring::wstring(result, &_Wstr);
      goto LABEL_26;
    }
    p_Wbuf = &_Wbuf;
    if ( _Wbuf._Myres >= 8 )
      p_Wbuf = (std::wstring *)_Wbuf._Bx._Ptr;
    v10 = this->_Pcvt->do_in(
            this->_Pcvt,
            &this->_State,
            i,
            _Last,
            &v13,
            (wchar_t *)p_Wbuf,
            (wchar_t *)((char *)p_Wbuf + 2 * _Wbuf._Mysize),
            &_Dnext);
    if ( v10 < 0 )
    {
LABEL_24:
      if ( !this->_Has_werr )
      {
        std::range_error::range_error(&pExceptionObject, v11);
        throw &pExceptionObject;
      }
      goto LABEL_22;
    }
    if ( v10 <= 1 )
      break;
    if ( v10 != 3 )
      goto LABEL_24;
    for ( i = v13; i != _Last; i = ++v13 )
      std::wstring::append(&_Wstr, 1uLL, *(unsigned __int8 *)i);
LABEL_18:
    ;
  }
  if ( p_Wbuf < (std::wstring *)_Dnext )
  {
    std::wstring::append(&_Wstr, p_Wbuf->_Bx._Buf, ((char *)_Dnext - (char *)p_Wbuf) >> 1);
LABEL_17:
    i = v13;
    goto LABEL_18;
  }
  if ( _Wbuf._Mysize < 0x10 )
  {
    std::wstring::append(&_Wbuf, 8uLL, 0);
    goto LABEL_17;
  }
  if ( !this->_Has_werr )
  {
    std::range_error::range_error(&pExceptionObject, v11);
    throw &pExceptionObject;
  }
LABEL_22:
  std::wstring::wstring(result, &this->_Werr);
LABEL_26:
  std::wstring::_Tidy(&_Wstr, 1, 0LL);
  std::wstring::_Tidy(&_Wbuf, 1, 0LL);
  return result;
}
