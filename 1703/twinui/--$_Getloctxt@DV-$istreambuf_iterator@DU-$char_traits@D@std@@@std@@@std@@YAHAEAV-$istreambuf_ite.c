/*
 * XREFs of ??$_Getloctxt@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@0@0_KPEBD@Z @ 0x1801002E4
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180104590 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104590.c)
 *     ?do_get@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x18011B670 (-do_get@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 *     ?do_get_monthname@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011C330 (-do_get_monthname@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-.c)
 *     ?do_get_weekday@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011C5B0 (-do_get_weekday@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$i.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180102E04 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801039BC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Getloctxt<char,std::istreambuf_iterator<char>>(
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        unsigned __int64 _Numfields,
        char *_Ptr)
{
  char v7; // dl
  const char *v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r12
  char *Ptr; // r13
  __int64 v12; // rbx
  __int64 v13; // r14
  char v14; // al
  std::string *p_Str; // rax
  std::string *v16; // rax
  char v17; // al
  std::streambuf *Strbuf; // rcx
  char *v19; // r8
  int v20; // edx
  int v21; // eax
  char v22; // cl
  bool v23; // cf
  std::string *v24; // rdx
  char v25; // cl
  char v27; // [rsp+20h] [rbp-40h]
  unsigned int v28; // [rsp+24h] [rbp-3Ch]
  std::string _Str; // [rsp+38h] [rbp-28h] BYREF

  if ( *_Ptr )
  {
    v7 = *_Ptr;
    v8 = _Ptr;
    do
    {
      v9 = _Numfields + 1;
      if ( v7 != *_Ptr )
        v9 = _Numfields;
      _Numfields = v9;
      v7 = *++v8;
    }
    while ( *v8 );
  }
  _Str._Myres = 15LL;
  _Str._Mysize = 0LL;
  _Str._Bx._Buf[0] = 0;
  std::string::assign(&_Str, _Numfields, 0);
  v28 = -2;
  v10 = 1LL;
  Ptr = _Str._Bx._Ptr;
LABEL_7:
  v27 = 0;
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
      if ( _Str._Myres >= 0x10 )
        p_Str = (std::string *)Ptr;
      if ( p_Str->_Bx._Buf[v13] )
        break;
      v12 += v10;
      v17 = _Ptr[v12];
      if ( v17 == *_Ptr || !v17 )
      {
        v23 = _Str._Myres < 0x10;
        v28 = v13;
LABEL_37:
        v24 = &_Str;
        if ( !v23 )
          v24 = (std::string *)Ptr;
        v25 = 127;
        if ( v10 < 0x7F )
          v25 = v10;
        v24->_Bx._Buf[v13] = v25;
        Ptr = _Str._Bx._Ptr;
LABEL_42:
        v22 = v27;
        goto LABEL_43;
      }
      if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
        goto LABEL_35;
      if ( !_First->_Got )
      {
        Strbuf = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v19 = *Strbuf->_IGnext) == 0LL ? (v20 = 0) : (v20 = *Strbuf->_IGcount),
              v20 <= 0 ? (v21 = Strbuf->underflow(Strbuf)) : (v21 = (unsigned __int8)*v19),
              v21 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v21;
        }
        _First->_Got = 1;
      }
      if ( _Ptr[v12] != _First->_Val )
      {
LABEL_35:
        v23 = _Str._Myres < 0x10;
        goto LABEL_37;
      }
      v22 = 1;
      v27 = 1;
LABEL_43:
      if ( ++v13 >= _Numfields )
      {
        if ( v22 && !std::istreambuf_iterator<char>::equal(_First, _Last) )
        {
          ++v10;
          std::istreambuf_iterator<char>::_Inc(_First);
          v28 = -1;
          goto LABEL_7;
        }
        goto LABEL_47;
      }
    }
    v16 = &_Str;
    if ( _Str._Myres >= 0x10 )
      v16 = (std::string *)Ptr;
    v12 += v16->_Bx._Buf[v13];
    goto LABEL_42;
  }
LABEL_47:
  if ( _Str._Myres >= 0x10 )
    operator delete(Ptr);
  return v28;
}
