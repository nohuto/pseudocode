/*
 * XREFs of ?_Getint@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0HHAEAHAEBV?$ctype@G@2@@Z @ 0x18010C4B8
 * Callers:
 *     ?do_get@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x1801139A0 (-do_get@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 *     ?do_get@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x180113EA0 (-do_get@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$istrea.c)
 *     ?do_get_date@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x1801143A0 (-do_get_date@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istr.c)
 *     ?do_get_date@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180114940 (-do_get_date@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$i.c)
 *     ?do_get_time@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180114FA0 (-do_get_time@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istr.c)
 *     ?do_get_time@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180115130 (-do_get_time@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$i.c)
 *     ?do_get_year@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180115380 (-do_get_year@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istr.c)
 *     ?do_get_year@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x180115490 (-do_get_year@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$i.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _Stolx @ 0x18011D504 (_Stolx.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
        std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        int _Lo,
        int _Hi,
        int *_Val,
        std::ctype<wchar_t> *_Ctype_fac)
{
  char *v7; // rdi
  wchar_t *v11; // rax
  char v12; // al
  char v13; // r14
  wchar_t *v14; // rax
  wchar_t *v15; // rax
  char v16; // al
  char *v17; // rax
  char *v18; // rax
  int v19; // edi
  unsigned int v20; // ecx
  int _Errno; // [rsp+20h] [rbp-40h] BYREF
  char *_Ep; // [rsp+28h] [rbp-38h] BYREF
  char _Ac[32]; // [rsp+30h] [rbp-30h] BYREF

  v7 = _Ac;
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    goto LABEL_7;
  v11 = std::istreambuf_iterator<unsigned short>::operator*(_First);
  v12 = _Ctype_fac->do_narrow(_Ctype_fac, *v11, 0);
  if ( v12 == 43 )
  {
    _Ac[0] = 43;
LABEL_6:
    v7 = &_Ac[1];
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
    goto LABEL_7;
  }
  if ( v12 == 45 )
  {
    _Ac[0] = 45;
    goto LABEL_6;
  }
LABEL_7:
  v13 = 0;
  if ( !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
  {
    do
    {
      v14 = std::istreambuf_iterator<unsigned short>::operator*(_First);
      if ( _Ctype_fac->do_narrow(_Ctype_fac, *v14, 0) != 48 )
        break;
      v13 = 1;
      std::istreambuf_iterator<unsigned short>::_Inc(_First);
    }
    while ( !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) );
    if ( v13 )
      *v7++ = 48;
  }
  while ( !std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
  {
    v15 = std::istreambuf_iterator<unsigned short>::operator*(_First);
    v16 = _Ctype_fac->do_narrow(_Ctype_fac, *v15, 0);
    if ( (unsigned __int8)(v16 - 48) > 9u )
      break;
    *v7 = v16;
    v13 = 1;
    std::istreambuf_iterator<unsigned short>::_Inc(_First);
    v17 = v7 + 1;
    if ( v7 >= &_Ac[31] )
      v17 = v7;
    v7 = v17;
  }
  v18 = _Ac;
  _Errno = 0;
  if ( v13 )
    v18 = v7;
  *v18 = 0;
  v19 = Stolx(_Ac, &_Ep, 10, &_Errno);
  v20 = std::istreambuf_iterator<wchar_t>::equal(_First, _Last);
  if ( _Ep == _Ac || _Errno || v19 < _Lo || _Hi < v19 )
    v20 |= 2u;
  else
    *_Val = v19;
  return v20;
}
