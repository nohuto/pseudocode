/*
 * XREFs of ?_Getint@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0HHAEAHAEBV?$ctype@D@2@@Z @ 0x180119044
 * Callers:
 *     ?do_get@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x18011B670 (-do_get@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 *     ?do_get_date@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011BB70 (-do_get_date@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istr.c)
 *     ?do_get_time@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011C390 (-do_get_time@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istr.c)
 *     ?do_get_year@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011C610 (-do_get_year@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180102E04 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _Stolx @ 0x18011D504 (_Stolx.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        int _Lo,
        int _Hi,
        int *_Val,
        std::ctype<char> *_Ctype_fac)
{
  char *v7; // rdi
  __int64 v11; // rdx
  std::streambuf *Strbuf; // rcx
  char *v13; // r8
  int v14; // eax
  char v15; // al
  char v16; // si
  __int64 v17; // rdx
  std::streambuf *v18; // rcx
  char *v19; // r8
  int v20; // eax
  std::streambuf *v21; // rcx
  char *v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  char v25; // al
  char *v26; // rax
  char *v27; // rax
  int v28; // edi
  unsigned int v29; // ecx
  int _Errno; // [rsp+20h] [rbp-40h] BYREF
  char *_Ep; // [rsp+28h] [rbp-38h] BYREF
  char _Ac[32]; // [rsp+30h] [rbp-30h] BYREF

  v7 = _Ac;
  if ( !std::istreambuf_iterator<char>::equal(_First, _Last) )
  {
    if ( !_First->_Got )
    {
      Strbuf = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v13 = *Strbuf->_IGnext) == 0LL ? (v11 = 0LL) : (v11 = *(unsigned int *)Strbuf->_IGcount),
            (int)v11 <= 0
          ? (v14 = ((__int64 (__fastcall *)(std::streambuf *, __int64, char *, __int64))Strbuf->underflow)(
                     Strbuf,
                     v11,
                     v13,
                     1LL))
          : (v14 = (unsigned __int8)*v13),
            v14 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v14;
      }
      _First->_Got = 1;
    }
    LOBYTE(v11) = _First->_Val;
    v15 = ((__int64 (__fastcall *)(std::ctype<char> *, __int64, _QWORD, __int64))_Ctype_fac->do_narrow)(
            _Ctype_fac,
            v11,
            0LL,
            1LL);
    if ( v15 == 43 )
    {
      _Ac[0] = 43;
    }
    else
    {
      if ( v15 != 45 )
        goto LABEL_19;
      _Ac[0] = 45;
    }
    v7 = &_Ac[1];
    std::istreambuf_iterator<char>::_Inc(_First);
  }
LABEL_19:
  v16 = 0;
  if ( !std::istreambuf_iterator<char>::equal(_First, _Last) )
  {
    do
    {
      if ( !_First->_Got )
      {
        v18 = _First->_Strbuf;
        if ( !_First->_Strbuf
          || ((v19 = *v18->_IGnext) == 0LL ? (v17 = 0LL) : (v17 = *(unsigned int *)v18->_IGcount),
              (int)v17 <= 0 ? (v20 = v18->underflow(v18)) : (v20 = (unsigned __int8)*v19),
              v20 == -1) )
        {
          _First->_Strbuf = 0LL;
        }
        else
        {
          _First->_Val = v20;
        }
        _First->_Got = 1;
      }
      LOBYTE(v17) = _First->_Val;
      if ( _Ctype_fac->do_narrow(_Ctype_fac, v17, 0) != 48 )
        break;
      v16 = 1;
      std::istreambuf_iterator<char>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<char>::equal(_First, _Last) );
    if ( v16 )
      *v7++ = 48;
  }
  while ( !std::istreambuf_iterator<char>::equal(_First, _Last) )
  {
    if ( !_First->_Got )
    {
      v21 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v22 = *v21->_IGnext) == 0LL ? (v23 = 0LL) : (v23 = *(unsigned int *)v21->_IGcount),
            (int)v23 <= 0 ? (v24 = v21->underflow(v21)) : (v24 = (unsigned __int8)*v22),
            v24 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v24;
      }
      _First->_Got = 1;
    }
    LOBYTE(v23) = _First->_Val;
    v25 = _Ctype_fac->do_narrow(_Ctype_fac, v23, 0);
    if ( (unsigned __int8)(v25 - 48) > 9u )
      break;
    *v7 = v25;
    v16 = 1;
    std::istreambuf_iterator<char>::_Inc(_First);
    v26 = v7 + 1;
    if ( v7 >= &_Ac[31] )
      v26 = v7;
    v7 = v26;
  }
  v27 = _Ac;
  if ( v16 )
    v27 = v7;
  _Errno = 0;
  *v27 = 0;
  v28 = Stolx(_Ac, &_Ep, 10, &_Errno);
  v29 = std::istreambuf_iterator<char>::equal(_First, _Last) != 0;
  if ( _Ep == _Ac || _Errno || v28 < _Lo || _Hi < v28 )
    v29 |= 2u;
  else
    *_Val = v28;
  return v29;
}
