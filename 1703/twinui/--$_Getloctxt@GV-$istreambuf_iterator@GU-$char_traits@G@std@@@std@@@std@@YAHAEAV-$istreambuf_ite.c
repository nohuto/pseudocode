/*
 * XREFs of ??$_Getloctxt@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@0@0_KPEBG@Z @ 0x1801057B8
 * Callers:
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x1801129E0 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1801129E0.c)
 *     ?do_get_monthname@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180114EE0 (-do_get_monthname@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-.c)
 *     ?do_get_weekday@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x1801152C0 (-do_get_weekday@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$i.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801039BC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Getloctxt<unsigned short,std::istreambuf_iterator<unsigned short>>(
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        size_t _Numfields,
        unsigned __int16 *_Ptr)
{
  __int64 v6; // rdi
  __int64 v7; // r9
  unsigned __int16 v8; // cx
  size_t v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 Myres; // r13
  char *Ptr; // r12
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  std::string *p_Str; // rax
  std::string *v16; // rax
  unsigned __int16 v17; // ax
  char v18; // cl
  std::string *v19; // rdx
  char v20; // cl
  char v22; // [rsp+20h] [rbp-50h]
  unsigned int v23; // [rsp+24h] [rbp-4Ch]
  std::string _Str; // [rsp+40h] [rbp-30h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  if ( *_Ptr )
  {
    v8 = *_Ptr;
    do
    {
      v9 = _Numfields + 1;
      if ( v8 != *_Ptr )
        v9 = _Numfields;
      _Numfields = v9;
      v8 = _Ptr[++v7];
    }
    while ( v8 );
  }
  _Str._Myres = 15LL;
  _Str._Mysize = 0LL;
  _Str._Bx._Buf[0] = 0;
  std::string::assign(&_Str, _Numfields, 0);
  v23 = -2;
  v10 = 1LL;
  Myres = _Str._Myres;
  Ptr = _Str._Bx._Ptr;
LABEL_7:
  v22 = 0;
  v13 = 0LL;
  if ( _Numfields )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = _Ptr[v13];
        if ( !v14 || v14 == *_Ptr )
          break;
        ++v13;
      }
      p_Str = &_Str;
      if ( Myres >= 0x10 )
        p_Str = (std::string *)Ptr;
      if ( p_Str->_Bx._Buf[v6] )
        break;
      v13 += v10;
      v17 = _Ptr[v13];
      if ( v17 == *_Ptr || !v17 )
      {
        v23 = v6;
LABEL_24:
        v19 = &_Str;
        if ( Myres >= 0x10 )
          v19 = (std::string *)Ptr;
        v20 = 127;
        if ( v10 < 0x7F )
          v20 = v10;
        v19->_Bx._Buf[v6] = v20;
        Ptr = _Str._Bx._Ptr;
        Myres = _Str._Myres;
LABEL_29:
        v18 = v22;
        goto LABEL_30;
      }
      if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last)
        || _Ptr[v13] != *std::istreambuf_iterator<unsigned short>::operator*(_First) )
      {
        goto LABEL_24;
      }
      v18 = 1;
      v22 = 1;
LABEL_30:
      if ( ++v6 >= _Numfields )
      {
        v6 = 0LL;
        if ( v18 && !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
        {
          ++v10;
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
    v13 += v16->_Bx._Buf[v6];
    goto LABEL_29;
  }
LABEL_34:
  if ( Myres >= 0x10 )
    operator delete(Ptr);
  return v23;
}
