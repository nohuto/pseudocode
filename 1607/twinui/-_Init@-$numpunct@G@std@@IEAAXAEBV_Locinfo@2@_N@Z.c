/*
 * XREFs of ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180378A60
 * Callers:
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x1801BB280 (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x180373988 (--0-$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x1801B2770 (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z @ 0x180373200 (--$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x180373240 (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x180378940 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

_WORD *__fastcall std::numpunct<unsigned short>::_Init(__int64 a1, std::_Locinfo *a2, char a3)
{
  struct lconv *v6; // rdi
  char *grouping; // rsi
  _WORD *result; // rax
  struct _Cvtvec v10; // [rsp+30h] [rbp-88h] BYREF
  struct _Cvtvec v11; // [rsp+60h] [rbp-58h] BYREF

  v6 = localeconv();
  std::_Locinfo::_Getcvt(a2, &v11);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  try
  {
    grouping = (char *)word_180643C05;
    if ( !a3 )
      grouping = v6->grouping;
    std::_Locinfo::_Getcvt(a2, &v10);
    *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(grouping);
    *(_QWORD *)(a1 + 32) = std::_Maklocstr<unsigned short>("false", 0LL, &v11);
    *(_QWORD *)(a1 + 40) = std::_Maklocstr<unsigned short>("true", 0LL, &v11);
  }
  catch ( ... )
  {
    std::numpunct<char>::_Tidy(a1);
    throw;
  }
  if ( a3 )
  {
    *(_WORD *)(a1 + 24) = std::_Maklocchr<unsigned short>(46, 0LL, &v11);
    result = (_WORD *)std::_Maklocchr<unsigned short>(44, 0LL, &v11);
    *(_WORD *)(a1 + 26) = (_WORD)result;
  }
  else
  {
    *(_WORD *)(a1 + 24) = *v6->_W_decimal_point;
    result = v6->_W_thousands_sep;
    *(_WORD *)(a1 + 26) = *result;
  }
  return result;
}
