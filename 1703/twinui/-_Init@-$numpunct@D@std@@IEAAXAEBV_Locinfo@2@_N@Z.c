/*
 * XREFs of ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802CA688
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x1801033FC (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??0?$numpunct@D@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x1802C23A8 (--0-$numpunct@D@std@@QEAA@AEBV_Locinfo@1@_K_N@Z.c)
 * Callees:
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18026F040 (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1802767A4 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

void __fastcall std::numpunct<char>::_Init(std::numpunct<char> *this, std::_Locinfo *_Lobj, bool _Isdef)
{
  struct lconv *v6; // rdi
  const char *grouping; // r14
  const _Cvtvec *v8; // rax
  _Cvtvec _Cvt; // [rsp+28h] [rbp-50h] BYREF

  v6 = localeconv();
  std::_Locinfo::_Getcvt(_Lobj, &_Cvt);
  this->_Grouping = 0LL;
  this->_Falsename = 0LL;
  this->_Truename = 0LL;
  try
  {
    grouping = byte_18056D013;
    if ( !_Isdef )
      grouping = v6->grouping;
    v8 = std::_Locinfo::_Getcvt(_Lobj, &_Cvt);
    this->_Grouping = std::_Maklocstr<char>(grouping, 0LL, v8);
    this->_Falsename = std::_Maklocstr<char>("false", 0LL, &_Cvt);
    this->_Truename = std::_Maklocstr<char>("true", 0LL, &_Cvt);
  }
  catch ( ... )
  {
    std::numpunct<char>::_Tidy(this);
    throw;
  }
  if ( _Isdef )
  {
    *(_WORD *)&this->_Dp = 11310;
  }
  else
  {
    this->_Dp = *v6->decimal_point;
    this->_Kseparator = *v6->thousands_sep;
  }
}
