/*
 * XREFs of ?do_get@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z @ 0x1801139A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Getloctxt@DV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@0@0_KPEBD@Z @ 0x180105450 (--$_Getloctxt@DV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@YAHAEAV-$istreambuf_ite.c)
 *     ?_Getfmt@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@PEBD@Z @ 0x18010B8A8 (-_Getfmt@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@IEBA-AV-$istreamb.c)
 *     ?_Getint@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0HHAEAHAEBV?$ctype@G@2@@Z @ 0x18010C4B8 (-_Getint@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAHAEAV-$istrea.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801175D8 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18026F08C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180277B14 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
std::istreambuf_iterator<unsigned short> *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        std::istreambuf_iterator<unsigned short> *result,
        std::istreambuf_iterator<wchar_t> *_First,
        std::istreambuf_iterator<wchar_t> *_Last,
        std::ios_base *_Iosbase,
        int *_State,
        tm *_Pt,
        char _Specifier)
{
  std::ios_base *v12; // r12
  const std::locale *v13; // rax
  std::ctype<wchar_t> *v14; // r15
  std::_Facet_base *v15; // rax
  int *v16; // rbx
  tm *p_tm_min; // rax
  int v18; // r9d
  const char *v19; // rax
  const std::istreambuf_iterator<wchar_t> *v20; // r9
  std::istreambuf_iterator<wchar_t> *v21; // r8
  std::istreambuf_iterator<wchar_t> *v22; // rdx
  int v23; // eax
  int v24; // ecx
  std::istreambuf_iterator<unsigned short> v25; // xmm0
  std::istreambuf_iterator<unsigned short> *(__fastcall *do_get_weekday)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<unsigned short> *, std::istreambuf_iterator<unsigned short>, std::istreambuf_iterator<unsigned short>, std::ios_base *, int *, tm *); // rax
  std::istreambuf_iterator<wchar_t> v27; // xmm0
  int v28; // eax
  std::istreambuf_iterator<wchar_t> v29; // xmm1
  int v30; // eax
  int v31; // eax
  int _Hi; // [rsp+20h] [rbp-60h]
  int *_Val; // [rsp+28h] [rbp-58h]
  std::ctype<wchar_t> *_Ctype_fac; // [rsp+30h] [rbp-50h]
  std::istreambuf_iterator<wchar_t> v36; // [rsp+50h] [rbp-30h] BYREF
  std::istreambuf_iterator<wchar_t> v37; // [rsp+60h] [rbp-20h] BYREF
  std::istreambuf_iterator<wchar_t> v38; // [rsp+70h] [rbp-10h] BYREF
  int _Ans; // [rsp+C8h] [rbp+48h] BYREF
  std::locale resulta; // [rsp+D0h] [rbp+50h] BYREF

  v12 = _Iosbase;
  v13 = std::ios_base::getloc(_Iosbase, &resulta);
  v14 = (std::ctype<wchar_t> *)std::use_facet<std::ctype<unsigned short>>(v13);
  if ( resulta._Ptr )
  {
    v15 = resulta._Ptr->_Decref(resulta._Ptr);
    if ( v15 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v15->~std::_Facet_base)(v15, 1LL);
  }
  _Ans = 0;
  v16 = _State;
  if ( _Specifier <= 97 )
  {
    if ( _Specifier == 97 )
      goto LABEL_36;
    if ( _Specifier <= 82 )
    {
      if ( _Specifier == 82 )
      {
        v37 = *_Last;
        v36 = *_First;
        v19 = "%H : %M";
        v20 = &v37;
        v21 = &v36;
LABEL_21:
        v22 = &v38;
LABEL_56:
        v25 = *std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getfmt(
                 this,
                 (std::istreambuf_iterator<unsigned short> *)v22,
                 v21,
                 v20,
                 v12,
                 _State,
                 _Pt,
                 v19);
        goto LABEL_38;
      }
      if ( _Specifier != 65 )
      {
        if ( _Specifier != 66 )
        {
          if ( _Specifier != 67 )
          {
            if ( _Specifier != 68 )
            {
              switch ( _Specifier )
              {
                case 'H':
                  _Ctype_fac = v14;
                  _Val = &_Pt->tm_hour;
                  _Hi = 23;
                  goto LABEL_19;
                case 'I':
                  _Ctype_fac = v14;
                  _Val = &_Pt->tm_hour;
                  _Hi = 11;
                  goto LABEL_19;
                case 'M':
                  p_tm_min = (tm *)&_Pt->tm_min;
LABEL_16:
                  _Ctype_fac = v14;
                  _Val = &p_tm_min->tm_sec;
                  _Hi = 59;
LABEL_19:
                  v18 = 0;
LABEL_53:
                  *v16 |= std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                            (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                            _First,
                            _Last,
                            v18,
                            _Hi,
                            _Val,
                            _Ctype_fac);
                  goto LABEL_75;
              }
              goto LABEL_73;
            }
            v36 = *_Last;
            v37 = *_First;
            v19 = "%m / %d / %y";
            v20 = &v36;
            v21 = &v37;
            goto LABEL_21;
          }
          v23 = *v16 | std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                         (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                         _First,
                         _Last,
                         0,
                         99,
                         &_Ans,
                         v14);
          *v16 = v23;
          if ( (v23 & 2) != 0 )
            goto LABEL_75;
          v24 = 100 * (_Ans - 19);
LABEL_24:
          _Pt->tm_year = v24;
          goto LABEL_75;
        }
        goto LABEL_57;
      }
LABEL_36:
      do_get_weekday = this->do_get_weekday;
LABEL_37:
      v27 = *_Last;
      v37 = *_First;
      v38 = v27;
      ((void (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<wchar_t> *, std::ios_base *, int *, tm *))do_get_weekday)(
        this,
        &v36,
        &v37,
        &v38,
        v12,
        _State,
        _Pt);
      v25 = (std::istreambuf_iterator<unsigned short>)v36;
      goto LABEL_38;
    }
    if ( _Specifier == 83 )
    {
      p_tm_min = _Pt;
      goto LABEL_16;
    }
    if ( _Specifier != 84 )
    {
      if ( _Specifier == 85 || _Specifier == 87 )
      {
        _Ctype_fac = v14;
        _Val = &_Pt->tm_yday;
        _Hi = 53;
        goto LABEL_19;
      }
      if ( _Specifier != 88 )
      {
        if ( _Specifier == 89 )
        {
          v37 = *_Last;
          v36 = *_First;
          ((void (__fastcall *)(std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<wchar_t> *, std::istreambuf_iterator<wchar_t> *, std::ios_base *, int *, tm *))this->do_get_year)(
            this,
            &v38,
            &v36,
            &v37,
            v12,
            _State,
            _Pt);
          v25 = (std::istreambuf_iterator<unsigned short>)v38;
LABEL_38:
          *(std::istreambuf_iterator<unsigned short> *)_First = v25;
          goto LABEL_75;
        }
LABEL_73:
        *v16 |= 2u;
        goto LABEL_75;
      }
    }
    v19 = "%H : %M : S";
    goto LABEL_55;
  }
  if ( _Specifier > 110 )
  {
    if ( _Specifier == 112 )
    {
      v31 = std::_Getloctxt<char,std::istreambuf_iterator<unsigned short>>(_First, _Last, 0LL, ":AM:am:PM:pm");
      if ( v31 < 0 )
        goto LABEL_73;
      _Pt->tm_hour += 12 * v31;
      goto LABEL_75;
    }
    if ( _Specifier == 114 )
    {
      v19 = "%I : %M : %S %p";
      goto LABEL_55;
    }
    if ( _Specifier != 116 )
    {
      if ( _Specifier == 119 )
      {
        _Ctype_fac = v14;
        _Val = &_Pt->tm_wday;
        _Hi = 6;
        goto LABEL_19;
      }
      if ( _Specifier != 120 )
      {
        if ( _Specifier == 121 )
        {
          v30 = *v16 | std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                         (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                         _First,
                         _Last,
                         0,
                         99,
                         &_Ans,
                         v14);
          *v16 = v30;
          if ( (v30 & 2) != 0 )
            goto LABEL_75;
          v24 = _Ans;
          if ( _Ans < 69 )
            v24 = _Ans + 100;
          goto LABEL_24;
        }
        goto LABEL_73;
      }
      v19 = "%d / %m / %y";
LABEL_55:
      v29 = *_First;
      v38 = *_Last;
      v37 = v29;
      v20 = &v38;
      v21 = &v37;
      v22 = &v36;
      goto LABEL_56;
    }
LABEL_70:
    v19 = " ";
    goto LABEL_55;
  }
  switch ( _Specifier )
  {
    case 'n':
      goto LABEL_70;
    case 'b':
      goto LABEL_57;
    case 'c':
      v19 = "%b %d %H : %M : %S %Y";
      goto LABEL_55;
  }
  if ( _Specifier <= 99 )
    goto LABEL_73;
  if ( _Specifier <= 101 )
  {
    _Ctype_fac = v14;
    _Val = &_Pt->tm_mday;
    _Hi = 31;
    goto LABEL_52;
  }
  if ( _Specifier == 104 )
  {
LABEL_57:
    do_get_weekday = this->do_get_monthname;
    goto LABEL_37;
  }
  if ( _Specifier == 106 )
  {
    _Ctype_fac = v14;
    _Val = &_Pt->tm_yday;
    _Hi = 366;
LABEL_52:
    v18 = 1;
    goto LABEL_53;
  }
  if ( _Specifier != 109 )
    goto LABEL_73;
  v28 = *v16 | std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getint(
                 (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *)this,
                 _First,
                 _Last,
                 1,
                 12,
                 &_Ans,
                 v14);
  *v16 = v28;
  if ( (v28 & 2) == 0 )
    _Pt->tm_mon = _Ans - 1;
LABEL_75:
  if ( std::istreambuf_iterator<wchar_t>::equal(_First, _Last) )
    *v16 |= 1u;
  *result = *(std::istreambuf_iterator<unsigned short> *)_First;
  return result;
}
