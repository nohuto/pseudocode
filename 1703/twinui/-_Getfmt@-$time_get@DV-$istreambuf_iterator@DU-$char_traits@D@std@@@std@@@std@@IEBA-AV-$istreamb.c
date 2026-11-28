/*
 * XREFs of ?_Getfmt@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@PEBD@Z @ 0x180118DFC
 * Callers:
 *     ?do_get@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x18011B670 (-do_get@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$istreambu.c)
 * Callees:
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180102E04 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<char> *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getfmt(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *result,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt,
        const char *_Fmtfirst)
{
  std::ios_base *v11; // r13
  const std::locale *v12; // rax
  __int64 v13; // rdx
  const std::ctype<char> *v14; // r15
  std::_Facet_base *v15; // rax
  const char *v16; // rsi
  char v17; // al
  int *v18; // rdi
  tm *v19; // r12
  std::streambuf *Strbuf; // rcx
  char *v21; // r8
  int v22; // eax
  std::streambuf *v23; // rcx
  char *v24; // r8
  int v25; // eax
  int v27; // [rsp+38h] [rbp-90h]
  int v28; // [rsp+40h] [rbp-88h]
  std::istreambuf_iterator<char> v29; // [rsp+60h] [rbp-68h] BYREF
  std::istreambuf_iterator<char> v30; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v31[72]; // [rsp+80h] [rbp-48h] BYREF
  std::locale v33; // [rsp+D8h] [rbp+10h] BYREF

  v11 = _Iosbase;
  v12 = std::ios_base::getloc(_Iosbase, &v33);
  v14 = std::use_facet<std::ctype<char>>(v12);
  if ( v33._Ptr )
  {
    v15 = v33._Ptr->_Decref(v33._Ptr);
    if ( v15 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v15->~std::_Facet_base)(v15, 1LL);
  }
  v16 = _Fmtfirst;
  v17 = *_Fmtfirst;
  v18 = _State;
  if ( *_Fmtfirst )
  {
    v19 = _Pt;
    do
    {
      if ( v17 == 37 )
      {
        ++v16;
        v29 = *_Last;
        v30 = *_First;
        LOBYTE(v28) = 0;
        LOBYTE(v27) = *v16;
        *_First = *(std::istreambuf_iterator<char> *)((__int64 (__fastcall *)(std::time_get<char,std::istreambuf_iterator<char> > *, _BYTE *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::ios_base *, int *, tm *, int, int))this->do_get)(
                                                       this,
                                                       v31,
                                                       &v30,
                                                       &v29,
                                                       v11,
                                                       v18,
                                                       v19,
                                                       v27,
                                                       v28);
      }
      else if ( v17 == 32 )
      {
        while ( !std::istreambuf_iterator<char>::equal(_First, _Last) )
        {
          if ( !_First->_Got )
          {
            Strbuf = _First->_Strbuf;
            if ( !_First->_Strbuf
              || ((v21 = *Strbuf->_IGnext) == 0LL ? (v13 = 0LL) : (v13 = *(unsigned int *)Strbuf->_IGcount),
                  (int)v13 <= 0 ? (v22 = Strbuf->underflow(Strbuf)) : (v22 = (unsigned __int8)*v21),
                  v22 == -1) )
            {
              _First->_Strbuf = 0LL;
            }
            else
            {
              _First->_Val = v22;
            }
            _First->_Got = 1;
          }
          if ( (v14->_Ctype._Table[(unsigned __int8)_First->_Val] & 0x48) == 0 )
            break;
          std::istreambuf_iterator<char>::_Inc(_First);
        }
      }
      else
      {
        if ( !_First->_Got )
        {
          v23 = _First->_Strbuf;
          if ( !_First->_Strbuf
            || ((v24 = *v23->_IGnext) == 0LL ? (v13 = 0LL) : (v13 = *(unsigned int *)v23->_IGcount),
                (int)v13 <= 0 ? (v25 = v23->underflow(v23)) : (v25 = (unsigned __int8)*v24),
                v25 == -1) )
          {
            _First->_Strbuf = 0LL;
          }
          else
          {
            _First->_Val = v25;
          }
          _First->_Got = 1;
        }
        LOBYTE(v13) = _First->_Val;
        if ( (unsigned __int8)v14->do_narrow((std::ctype<char> *)v14, v13, 0) != *v16 )
        {
          *v18 |= 2u;
          break;
        }
        std::istreambuf_iterator<char>::_Inc(_First);
      }
      v17 = *++v16;
    }
    while ( *v16 );
  }
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    *v18 |= 1u;
  *result = *_First;
  return result;
}
