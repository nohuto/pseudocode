/*
 * XREFs of ?do_get_date@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z @ 0x18011BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ @ 0x180102E04 (-_Inc@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@AEAAXXZ.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801050C8 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?_Getint@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0HHAEAHAEBV?$ctype@D@2@@Z @ 0x180119044 (-_Getint@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1802C0630 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<char> *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::do_get_date(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        std::istreambuf_iterator<char> *result,
        std::istreambuf_iterator<char> *_First,
        std::istreambuf_iterator<char> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt)
{
  const std::locale *v10; // rax
  __int64 v11; // rdx
  std::_Facet_base *v12; // r8
  std::ctype<char> *v13; // r15
  std::_Facet_base *v14; // rax
  int v15; // r13d
  char v16; // al
  int *v17; // rsi
  std::streambuf *Strbuf; // rcx
  char *v19; // r8
  int v20; // edx
  int v21; // eax
  tm *v22; // rbx
  int *p_tm_mon; // rbx
  std::streambuf *v24; // rcx
  char *v25; // r8
  int v26; // edx
  int v27; // eax
  __int64 v28; // rdx
  std::streambuf *v29; // rcx
  char *v30; // r8
  int v31; // eax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  std::streambuf *v34; // rcx
  char *v35; // r8
  int v36; // edx
  int v37; // eax
  std::streambuf *v38; // rcx
  char *v39; // r8
  int v40; // edx
  int v41; // eax
  std::ios_base *v42; // rbx
  int *_Val; // rbx
  std::streambuf *v44; // rcx
  char *v45; // r8
  int v46; // edx
  int v47; // eax
  __int64 v48; // rdx
  std::streambuf *v49; // rcx
  char *v50; // r8
  int v51; // eax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  std::streambuf *v54; // rcx
  char *v55; // r8
  int v56; // edx
  int v57; // eax
  std::streambuf *v58; // rcx
  char *v59; // r8
  int v60; // edx
  int v61; // eax
  std::istreambuf_iterator<char> *(__fastcall *do_get_year)(std::time_get<char,std::istreambuf_iterator<char> > *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char>, std::istreambuf_iterator<char>, std::ios_base *, int *, tm *); // rax
  int *v63; // rbx
  std::istreambuf_iterator<char> v64; // xmm1
  std::istreambuf_iterator<char> *v65; // rax
  std::ctype<char> *_Ctype_fac; // [rsp+30h] [rbp-50h]
  std::istreambuf_iterator<char> v67; // [rsp+50h] [rbp-30h] BYREF
  std::istreambuf_iterator<char> v68; // [rsp+60h] [rbp-20h] BYREF
  std::istreambuf_iterator<char> v69; // [rsp+70h] [rbp-10h] BYREF
  std::locale resulta; // [rsp+C0h] [rbp+40h] BYREF
  std::istreambuf_iterator<char> *v71; // [rsp+C8h] [rbp+48h]

  v71 = result;
  v10 = std::ios_base::getloc(_Iosbase, &resulta);
  v13 = (std::ctype<char> *)std::use_facet<std::ctype<char>>(v10);
  if ( resulta._Ptr )
  {
    v14 = resulta._Ptr->_Decref(resulta._Ptr);
    v12 = v14;
    if ( v14 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v14->~std::_Facet_base)(v14, 1LL);
  }
  v15 = ((__int64 (__fastcall *)(std::time_get<char,std::istreambuf_iterator<char> > *, __int64, std::_Facet_base *))this->do_date_order)(
          this,
          v11,
          v12);
  if ( !v15 )
    v15 = 2;
  v16 = std::istreambuf_iterator<char>::equal(_First, _Last);
  v17 = _State;
  if ( v16 )
  {
LABEL_26:
    v22 = _Pt;
    goto LABEL_41;
  }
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
  if ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 4) != 0 )
  {
    v22 = _Pt;
    if ( v15 != 2 )
    {
      if ( v15 == 1 )
      {
        *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
                  this,
                  _First,
                  _Last,
                  1,
                  31,
                  &_Pt->tm_mday,
                  v13);
      }
      else
      {
        v69 = *_Last;
        v68 = *_First;
        ((void (__fastcall *)(std::time_get<char,std::istreambuf_iterator<char> > *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::ios_base *, int *, tm *))this->do_get_year)(
          this,
          &v67,
          &v68,
          &v69,
          _Iosbase,
          v17,
          _Pt);
        *_First = v67;
      }
      goto LABEL_41;
    }
    p_tm_mon = &_Pt->tm_mon;
    *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, _First, _Last, 1, 12, &_Pt->tm_mon, v13);
    --*p_tm_mon;
    goto LABEL_26;
  }
  v67 = *_Last;
  v68 = *_First;
  v22 = _Pt;
  ((void (__fastcall *)(std::time_get<char,std::istreambuf_iterator<char> > *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::ios_base *, int *, tm *))this->do_get_monthname)(
    this,
    &v69,
    &v68,
    &v67,
    _Iosbase,
    v17,
    _Pt);
  *_First = v69;
  v15 = 2;
LABEL_41:
  while ( !std::istreambuf_iterator<char>::equal(_First, _Last) )
  {
    if ( !_First->_Got )
    {
      v24 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v25 = *v24->_IGnext) == 0LL ? (v26 = 0) : (v26 = *v24->_IGcount),
            v26 <= 0 ? (v27 = v24->underflow(v24)) : (v27 = (unsigned __int8)*v25),
            v27 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v27;
      }
      _First->_Got = 1;
    }
    if ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 0x48) == 0 )
      break;
    std::istreambuf_iterator<char>::_Inc(_First);
  }
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    goto LABEL_72;
  if ( !_First->_Got )
  {
    v29 = _First->_Strbuf;
    if ( !_First->_Strbuf
      || ((v30 = *v29->_IGnext) == 0LL ? (v28 = 0LL) : (v28 = *(unsigned int *)v29->_IGcount),
          (int)v28 <= 0 ? (v31 = v29->underflow(v29)) : (v31 = (unsigned __int8)*v30),
          v31 == -1) )
    {
      _First->_Strbuf = 0LL;
    }
    else
    {
      _First->_Val = v31;
    }
    _First->_Got = 1;
  }
  LOBYTE(v28) = _First->_Val;
  v32 = ((__int64 (__fastcall *)(std::ctype<char> *, __int64, _QWORD))v13->do_narrow)(v13, v28, 0LL);
  if ( (unsigned __int8)v32 > 0x3Au )
    goto LABEL_72;
  v33 = 0x400900000000000LL;
  if ( !_bittest64(&v33, v32) )
    goto LABEL_72;
  do
  {
    std::istreambuf_iterator<char>::_Inc(_First);
LABEL_72:
    if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
      break;
    if ( !_First->_Got )
    {
      v34 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v35 = *v34->_IGnext) == 0LL ? (v36 = 0) : (v36 = *v34->_IGcount),
            v36 <= 0 ? (v37 = v34->underflow(v34)) : (v37 = (unsigned __int8)*v35),
            v37 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v37;
      }
      _First->_Got = 1;
    }
  }
  while ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 0x48) != 0 );
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    goto LABEL_94;
  if ( !_First->_Got )
  {
    v38 = _First->_Strbuf;
    if ( !_First->_Strbuf
      || ((v39 = *v38->_IGnext) == 0LL ? (v40 = 0) : (v40 = *v38->_IGcount),
          v40 <= 0 ? (v41 = v38->underflow(v38)) : (v41 = (unsigned __int8)*v39),
          v41 == -1) )
    {
      _First->_Strbuf = 0LL;
    }
    else
    {
      _First->_Val = v41;
    }
    _First->_Got = 1;
  }
  if ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 4) != 0 )
  {
    if ( ((v15 - 1) & 0xFFFFFFFD) != 0 )
    {
      *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
                this,
                _First,
                _Last,
                1,
                31,
                &v22->tm_mday,
                v13);
    }
    else
    {
      _Val = &v22->tm_mon;
      *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, _First, _Last, 1, 12, _Val, v13);
      --*_Val;
    }
    goto LABEL_94;
  }
  if ( v15 == 2 )
  {
    *v17 |= 2u;
LABEL_94:
    v42 = _Iosbase;
    goto LABEL_109;
  }
  v69 = *_Last;
  v68 = *_First;
  _Ctype_fac = (std::ctype<char> *)v22;
  v42 = _Iosbase;
  ((void (__fastcall *)(std::time_get<char,std::istreambuf_iterator<char> > *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::ios_base *, int *, std::ctype<char> *))this->do_get_monthname)(
    this,
    &v67,
    &v68,
    &v69,
    _Iosbase,
    v17,
    _Ctype_fac);
  *_First = v67;
  if ( v15 == 4 )
    v15 = 3;
LABEL_109:
  while ( !std::istreambuf_iterator<char>::equal(_First, _Last) )
  {
    if ( !_First->_Got )
    {
      v44 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v45 = *v44->_IGnext) == 0LL ? (v46 = 0) : (v46 = *v44->_IGcount),
            v46 <= 0 ? (v47 = v44->underflow(v44)) : (v47 = (unsigned __int8)*v45),
            v47 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v47;
      }
      _First->_Got = 1;
    }
    if ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 0x48) == 0 )
      break;
    std::istreambuf_iterator<char>::_Inc(_First);
  }
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    goto LABEL_140;
  if ( !_First->_Got )
  {
    v49 = _First->_Strbuf;
    if ( !_First->_Strbuf
      || ((v50 = *v49->_IGnext) == 0LL ? (v48 = 0LL) : (v48 = *(unsigned int *)v49->_IGcount),
          (int)v48 <= 0 ? (v51 = v49->underflow(v49)) : (v51 = (unsigned __int8)*v50),
          v51 == -1) )
    {
      _First->_Strbuf = 0LL;
    }
    else
    {
      _First->_Val = v51;
    }
    _First->_Got = 1;
  }
  LOBYTE(v48) = _First->_Val;
  v52 = ((__int64 (__fastcall *)(std::ctype<char> *, __int64, _QWORD))v13->do_narrow)(v13, v48, 0LL);
  if ( (unsigned __int8)v52 > 0x3Au )
    goto LABEL_140;
  v53 = 0x400900000000000LL;
  if ( !_bittest64(&v53, v52) )
    goto LABEL_140;
  do
  {
    std::istreambuf_iterator<char>::_Inc(_First);
LABEL_140:
    if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
      break;
    if ( !_First->_Got )
    {
      v54 = _First->_Strbuf;
      if ( !_First->_Strbuf
        || ((v55 = *v54->_IGnext) == 0LL ? (v56 = 0) : (v56 = *v54->_IGcount),
            v56 <= 0 ? (v57 = v54->underflow(v54)) : (v57 = (unsigned __int8)*v55),
            v57 == -1) )
      {
        _First->_Strbuf = 0LL;
      }
      else
      {
        _First->_Val = v57;
      }
      _First->_Got = 1;
    }
  }
  while ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 0x48) != 0 );
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    goto LABEL_142;
  if ( !_First->_Got )
  {
    v58 = _First->_Strbuf;
    if ( !_First->_Strbuf
      || ((v59 = *v58->_IGnext) == 0LL ? (v60 = 0) : (v60 = *v58->_IGcount),
          v60 <= 0 ? (v61 = v58->underflow(v58)) : (v61 = (unsigned __int8)*v59),
          v61 == -1) )
    {
      _First->_Strbuf = 0LL;
    }
    else
    {
      _First->_Val = v61;
    }
    _First->_Got = 1;
  }
  if ( (v13->_Ctype._Table[(unsigned __int8)_First->_Val] & 4) != 0 )
  {
    if ( v15 == 4 )
    {
      v63 = &_Pt->tm_mon;
      *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(this, _First, _Last, 1, 12, &_Pt->tm_mon, v13);
      --*v63;
      goto LABEL_164;
    }
    if ( v15 == 3 )
    {
      *v17 |= std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
                this,
                _First,
                _Last,
                1,
                31,
                &_Pt->tm_mday,
                v13);
      goto LABEL_164;
    }
    do_get_year = this->do_get_year;
  }
  else
  {
    if ( v15 != 4 )
    {
LABEL_142:
      *v17 |= 2u;
      goto LABEL_164;
    }
    do_get_year = this->do_get_monthname;
  }
  v64 = *_First;
  v69 = *_Last;
  v68 = v64;
  ((void (__fastcall *)(std::time_get<char,std::istreambuf_iterator<char> > *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::istreambuf_iterator<char> *, std::ios_base *, int *, tm *))do_get_year)(
    this,
    &v67,
    &v68,
    &v69,
    v42,
    v17,
    _Pt);
  *_First = v67;
LABEL_164:
  if ( std::istreambuf_iterator<char>::equal(_First, _Last) )
    *v17 |= 1u;
  v65 = v71;
  *v71 = *_First;
  return v65;
}
