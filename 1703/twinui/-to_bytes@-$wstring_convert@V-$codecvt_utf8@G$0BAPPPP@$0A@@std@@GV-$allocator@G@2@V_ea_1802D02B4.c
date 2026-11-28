/*
 * XREFs of ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z @ 0x1802D02B4
 * Callers:
 *     ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@G@Z @ 0x1802D0288 (-to_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002C078 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??0range_error@std@@QEAA@PEBD@Z @ 0x1802C2D8C (--0range_error@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802CBD2C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::string *__fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes(
        std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> > *this,
        std::string *result,
        const wchar_t *_First,
        const wchar_t *_Last)
{
  const wchar_t *i; // r8
  std::string *p_Bbuf; // r14
  int v10; // eax
  const char *v11; // rdx
  const wchar_t *v13; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+58h] [rbp-51h]
  char *_Dnext; // [rsp+60h] [rbp-49h] BYREF
  std::range_error pExceptionObject; // [rsp+68h] [rbp-41h] BYREF
  __int64 v17; // [rsp+80h] [rbp-29h]
  std::string _Bbuf; // [rsp+88h] [rbp-21h] BYREF
  std::string _Bstr; // [rsp+A8h] [rbp-1h] BYREF

  v17 = -2LL;
  v13 = _First;
  v14 = 0;
  _Bbuf._Myres = 15LL;
  _Bbuf._Mysize = 0LL;
  _Bbuf._Bx._Buf[0] = 0;
  _Bstr._Myres = 15LL;
  _Bstr._Mysize = 0LL;
  _Bstr._Bx._Buf[0] = 0;
  if ( !this->_Has_state )
    this->_State = `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes'::`2'::_State0;
  std::string::append(&_Bbuf, 8uLL, 0);
  this->_Nconv = 0LL;
  for ( i = v13; ; this->_Nconv = i - _First )
  {
    if ( i == _Last )
    {
      std::string::string(result, &_Bstr);
      goto LABEL_26;
    }
    p_Bbuf = &_Bbuf;
    if ( _Bbuf._Myres >= 0x10 )
      p_Bbuf = (std::string *)_Bbuf._Bx._Ptr;
    v10 = this->_Pcvt->do_out(
            this->_Pcvt,
            &this->_State,
            i,
            _Last,
            &v13,
            (char *)p_Bbuf,
            (char *)p_Bbuf + _Bbuf._Mysize,
            &_Dnext);
    if ( v10 < 0 )
    {
LABEL_24:
      if ( !this->_Has_berr )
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
      std::string::append(&_Bstr, 1uLL, *(_BYTE *)i);
LABEL_18:
    ;
  }
  if ( p_Bbuf < (std::string *)_Dnext )
  {
    std::string::append(&_Bstr, p_Bbuf->_Bx._Buf, _Dnext - (char *)p_Bbuf);
LABEL_17:
    i = v13;
    goto LABEL_18;
  }
  if ( _Bbuf._Mysize < 0x10 )
  {
    std::string::append(&_Bbuf, 8uLL, 0);
    goto LABEL_17;
  }
  if ( !this->_Has_berr )
  {
    std::range_error::range_error(&pExceptionObject, v11);
    throw &pExceptionObject;
  }
LABEL_22:
  std::string::string(result, &this->_Berr);
LABEL_26:
  std::string::_Tidy(&_Bstr, 1, 0LL);
  std::string::_Tidy(&_Bbuf, 1, 0LL);
  return result;
}
