/*
 * XREFs of ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18010E19C
 * Callers:
 *     ?_Getcat@?$numpunct@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18010976C (-_Getcat@-$numpunct@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18010F4B8 (-_Makewloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _Getcvt @ 0x1800FFC48 (_Getcvt.c)
 *     _Mbrtowc @ 0x1800FFD78 (_Mbrtowc.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x18010600C (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 */

void __fastcall std::numpunct<wchar_t>::_Init(std::numpunct<wchar_t> *this, const std::_Locinfo *_Lobj, bool _Isdef)
{
  struct lconv *v5; // r14
  const char *grouping; // rsi
  __int64 v7; // rbx
  size_t v8; // rbx
  const char *v9; // rax
  signed __int64 v10; // rdx
  char s[8]; // [rsp+30h] [rbp-A8h] BYREF
  wchar_t pwc; // [rsp+38h] [rbp-A0h] BYREF
  int pst[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+48h] [rbp-90h]
  _Cvtvec result; // [rsp+50h] [rbp-88h] BYREF
  _Cvtvec _Cvt; // [rsp+80h] [rbp-58h] BYREF

  v14 = -2LL;
  *(_QWORD *)pst = this;
  v5 = localeconv();
  _Cvt = *Getcvt(&result);
  this->_Grouping = 0LL;
  this->_Falsename = 0LL;
  this->_Truename = 0LL;
  try
  {
    grouping = byte_18056D013;
    if ( !_Isdef )
      grouping = v5->grouping;
    Getcvt(&result);
    v7 = -1LL;
    do
      ++v7;
    while ( grouping[v7] );
    v8 = v7 + 1;
    v9 = (const char *)operator new[](v8);
    if ( v8 )
    {
      v10 = v9 - grouping;
      do
      {
        grouping[v10] = *grouping;
        ++grouping;
        --v8;
      }
      while ( v8 );
    }
    this->_Grouping = v9;
    this->_Falsename = std::_Maklocstr<unsigned short>("false", 0LL, &_Cvt);
    this->_Truename = std::_Maklocstr<unsigned short>("true", 0LL, &_Cvt);
  }
  catch ( ... )
  {
    std::numpunct<wchar_t>::_Tidy(*(std::numpunct<wchar_t> **)pst);
    throw;
  }
  if ( _Isdef )
  {
    s[0] = 46;
    pwc = 0;
    pst[0] = 0;
    Mbrtowc(&pwc, s, 1uLL, pst, &_Cvt);
    this->_Dp = pwc;
    s[0] = 44;
    pwc = 0;
    pst[0] = 0;
    Mbrtowc(&pwc, s, 1uLL, pst, &_Cvt);
    this->_Kseparator = pwc;
  }
  else
  {
    this->_Dp = *v5->_W_decimal_point;
    this->_Kseparator = *v5->_W_thousands_sep;
  }
}
