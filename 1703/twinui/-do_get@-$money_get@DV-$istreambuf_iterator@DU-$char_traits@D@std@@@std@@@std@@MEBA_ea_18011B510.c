/*
 * XREFs of ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18011B510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?_Getmfld@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0_NAEAVios_base@2@PEAD@Z @ 0x1801192F0 (-_Getmfld@-$money_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$basic_.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<char> *__fastcall std::money_get<char,std::istreambuf_iterator<char>>::do_get(
        std::money_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *result,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        bool _Intl,
        std::ios_base *_Iosbase,
        int *_State,
        std::string *_Val)
{
  unsigned __int64 Mysize; // rsi
  char v12; // al
  unsigned __int64 v13; // rbx
  std::string *Ptr; // rax
  std::string *p_Str; // rax
  std::string *v16; // rcx
  std::string *v17; // rax
  std::string *v18; // rdx
  std::string _Str; // [rsp+48h] [rbp-38h] BYREF
  char _Atoms[16]; // [rsp+68h] [rbp-18h] BYREF

  std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld(this, &_Str, _First, _Last, _Intl, _Iosbase, _Atoms);
  Mysize = _Str._Mysize;
  v12 = std::istreambuf_iterator<char>::equal(_First, _Last);
  v13 = 0LL;
  if ( v12 )
    *_State |= 1u;
  if ( Mysize )
  {
    if ( Mysize > _Val->_Mysize )
    {
      std::string::append(_Val, Mysize - _Val->_Mysize, 0);
    }
    else
    {
      _Val->_Mysize = Mysize;
      if ( _Val->_Myres < 0x10 )
        Ptr = _Val;
      else
        Ptr = (std::string *)_Val->_Bx._Ptr;
      Ptr->_Bx._Buf[Mysize] = 0;
    }
    p_Str = &_Str;
    if ( _Str._Myres >= 0x10 )
      p_Str = (std::string *)_Str._Bx._Ptr;
    if ( p_Str->_Bx._Buf[0] == 45 )
    {
      if ( _Val->_Myres < 0x10 )
        v16 = _Val;
      else
        v16 = (std::string *)_Val->_Bx._Ptr;
      v16->_Bx._Buf[0] = _Atoms[10];
      v13 = 1LL;
    }
    while ( v13 < Mysize )
    {
      v17 = &_Str;
      if ( _Str._Myres >= 0x10 )
        v17 = (std::string *)_Str._Bx._Ptr;
      if ( _Val->_Myres < 0x10 )
        v18 = _Val;
      else
        v18 = (std::string *)_Val->_Bx._Ptr;
      v18->_Bx._Buf[v13] = _Atoms[v17->_Bx._Buf[v13] - 48];
      ++v13;
    }
  }
  else
  {
    *_State |= 2u;
  }
  *result = *_First;
  if ( _Str._Myres >= 0x10 )
    operator delete(_Str._Bx._Ptr);
  return result;
}
