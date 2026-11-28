/*
 * XREFs of ?_Getfmt@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@PEBD@Z @ 0x18010B8A8
 * Callers:
 *     ?do_get@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x1801139A0 (-do_get@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 * Callees:
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ @ 0x180107E88 (--D-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@QEBAAEBGXZ.c)
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ @ 0x18010DDDC (-_Inc@-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getfmt(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        const std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt,
        const char *_Fmtfirst)
{
  std::ios_base *v11; // r13
  const std::locale *v12; // rax
  const std::ctype<unsigned short> *v13; // r15
  std::_Facet_base *v14; // rax
  const char *v15; // rsi
  char v16; // al
  int *v17; // rdi
  tm *v18; // r12
  std::istreambuf_iterator<wchar_t> *v19; // rcx
  wchar_t *v20; // rax
  wchar_t *v21; // rax
  int v23; // [rsp+38h] [rbp-90h]
  int v24; // [rsp+40h] [rbp-88h]
  std::istreambuf_iterator<wchar_t> v25; // [rsp+60h] [rbp-68h] BYREF
  std::istreambuf_iterator<wchar_t> v26; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v27[72]; // [rsp+80h] [rbp-48h] BYREF
  std::locale v29; // [rsp+D8h] [rbp+10h] BYREF

  v11 = _Iosbase;
  v12 = std::ios_base::getloc(_Iosbase, &v29);
  v13 = std::use_facet<std::ctype<unsigned short>>(v12);
  if ( v29._Ptr )
  {
    v14 = v29._Ptr->_Decref(v29._Ptr);
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v15 = _Fmtfirst;
  v16 = *_Fmtfirst;
  v17 = _State;
  if ( *_Fmtfirst )
  {
    v18 = _Pt;
    do
    {
      if ( v16 == 37 )
      {
        ++v15;
        v25 = *_Last;
        v26 = *_First;
        LOBYTE(v24) = 0;
        LOBYTE(v23) = *v15;
        *_First = *(std::istreambuf_iterator<wchar_t> *)((__int64 (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, _BYTE *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<wchar_t> *, std::ios_base *, int *, tm *, int, int))this->do_get)(
                                                          this,
                                                          v27,
                                                          &v26,
                                                          &v25,
                                                          v11,
                                                          v17,
                                                          v18,
                                                          v23,
                                                          v24);
      }
      else
      {
        v19 = _First;
        if ( v16 == 32 )
        {
          while ( !std::istreambuf_iterator<wchar_t>::equal(v19, _Last) )
          {
            v20 = std::istreambuf_iterator<unsigned short>::operator*(_First);
            if ( !v13->do_is((std::ctype<unsigned short> *)v13, 72, *v20) )
              break;
            std::istreambuf_iterator<unsigned short>::_Inc(_First);
            v19 = _First;
          }
        }
        else
        {
          v21 = std::istreambuf_iterator<unsigned short>::operator*(_First);
          if ( (unsigned __int8)v13->do_narrow((std::ctype<unsigned short> *)v13, *v21, 0) != *v15 )
          {
            *v17 |= 2u;
            break;
          }
          std::istreambuf_iterator<unsigned short>::_Inc(_First);
        }
      }
      v16 = *++v15;
    }
    while ( *v15 );
  }
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *v17 |= 1u;
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return result;
}
