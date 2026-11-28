/*
 * XREFs of ??$_Getloctxt@DV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@0@0_KPEBD@Z @ 0x180105450
 * Callers:
 *     ?do_get@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x1801139A0 (-do_get@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801039BC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Getloctxt<char,std::istreambuf_iterator<unsigned short>>(
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        size_t _Numfields,
        char *_Ptr)
{
  char v6; // dl
  const char *v7; // rcx
  size_t v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 Myres; // r13
  char *Ptr; // r12
  __int64 v12; // rbx
  __int64 v13; // rsi
  char v14; // al
  std::string *p_Str; // rax
  std::string *v16; // rax
  char v17; // al
  char v18; // cl
  std::string *v19; // rdx
  char v20; // cl
  char v22; // [rsp+20h] [rbp-50h]
  unsigned int v23; // [rsp+24h] [rbp-4Ch]
  std::string _Str; // [rsp+40h] [rbp-30h] BYREF

  if ( *_Ptr )
  {
    v6 = *_Ptr;
    v7 = _Ptr;
    do
    {
      v8 = _Numfields + 1;
      if ( v6 != *_Ptr )
        v8 = _Numfields;
      _Numfields = v8;
      v6 = *++v7;
    }
    while ( *v7 );
  }
  _Str._Myres = 15LL;
  _Str._Mysize = 0LL;
  _Str._Bx._Buf[0] = 0;
  std::string::assign(&_Str, _Numfields, 0);
  v23 = -2;
  v9 = 1LL;
  Myres = _Str._Myres;
  Ptr = _Str._Bx._Ptr;
LABEL_7:
  v22 = 0;
  v12 = 0LL;
  v13 = 0LL;
  if ( _Numfields )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = _Ptr[v12];
        if ( !v14 || v14 == *_Ptr )
          break;
        ++v12;
      }
      p_Str = &_Str;
      if ( Myres >= 0x10 )
        p_Str = (std::string *)Ptr;
      if ( p_Str->_Bx._Buf[v13] )
        break;
      v12 += v9;
      v17 = _Ptr[v12];
      if ( v17 == *_Ptr || !v17 )
      {
        v23 = v13;
LABEL_24:
        v19 = &_Str;
        if ( Myres >= 0x10 )
          v19 = (std::string *)Ptr;
        v20 = 127;
        if ( v9 < 0x7F )
          v20 = v9;
        v19->_Bx._Buf[v13] = v20;
        Ptr = _Str._Bx._Ptr;
        Myres = _Str._Myres;
LABEL_29:
        v18 = v22;
        goto LABEL_30;
      }
      if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last)
        || _Ptr[v12] != *std::istreambuf_iterator<unsigned short>::operator*(_First) )
      {
        goto LABEL_24;
      }
      v18 = 1;
      v22 = 1;
LABEL_30:
      if ( ++v13 >= _Numfields )
      {
        if ( v18 && !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
        {
          ++v9;
          std::istreambuf_iterator<unsigned short>::_Inc(_First);
          v23 = -1;
          goto LABEL_7;
        }
        goto LABEL_34;
      }
    }
    v16 = &_Str;
    if ( Myres >= 0x10 )
      v16 = (std::string *)Ptr;
    v12 += v16->_Bx._Buf[v13];
    goto LABEL_29;
  }
LABEL_34:
  if ( Myres >= 0x10 )
    operator delete(Ptr);
  return v23;
}
