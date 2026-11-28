/*
 * XREFs of ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180111B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Getmfld@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0_NAEAVios_base@2@PEAG@Z @ 0x18010C67C (-_Getmfld@-$money_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$basic_.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802CBEC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        std::money_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        bool _Intl,
        std::ios_base *_Iosbase,
        int *_State,
        std::wstring *_Val)
{
  unsigned __int64 Mysize; // rsi
  bool v12; // al
  unsigned __int64 v13; // rbx
  std::wstring *Ptr; // rax
  std::string *p_Str; // rax
  std::wstring *v16; // rcx
  std::string *v17; // rax
  std::wstring *v18; // rdx
  std::string _Str; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 _Atoms[12]; // [rsp+68h] [rbp-21h] BYREF

  std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld(
    this,
    &_Str,
    _First,
    _Last,
    _Intl,
    _Iosbase,
    _Atoms);
  Mysize = _Str._Mysize;
  v12 = std::istreambuf_iterator<wchar_t>::equal(_First, _Last);
  v13 = 0LL;
  if ( v12 )
    *_State |= 1u;
  if ( Mysize )
  {
    if ( Mysize > _Val->_Mysize )
    {
      std::wstring::append(_Val, Mysize - _Val->_Mysize, 0);
    }
    else
    {
      _Val->_Mysize = Mysize;
      if ( _Val->_Myres < 8 )
        Ptr = _Val;
      else
        Ptr = (std::wstring *)_Val->_Bx._Ptr;
      Ptr->_Bx._Buf[Mysize] = 0;
    }
    p_Str = &_Str;
    if ( _Str._Myres >= 0x10 )
      p_Str = (std::string *)_Str._Bx._Ptr;
    if ( p_Str->_Bx._Buf[0] == 45 )
    {
      if ( _Val->_Myres < 8 )
        v16 = _Val;
      else
        v16 = (std::wstring *)_Val->_Bx._Ptr;
      v16->_Bx._Buf[0] = _Atoms[10];
      v13 = 1LL;
    }
    while ( v13 < Mysize )
    {
      v17 = &_Str;
      if ( _Str._Myres >= 0x10 )
        v17 = (std::string *)_Str._Bx._Ptr;
      if ( _Val->_Myres < 8 )
        v18 = _Val;
      else
        v18 = (std::wstring *)_Val->_Bx._Ptr;
      v18->_Bx._Buf[v13] = _Atoms[v17->_Bx._Buf[v13] - 48];
      ++v13;
    }
  }
  else
  {
    *_State |= 2u;
  }
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  if ( _Str._Myres >= 0x10 )
    operator delete(_Str._Bx._Ptr);
  return result;
}
