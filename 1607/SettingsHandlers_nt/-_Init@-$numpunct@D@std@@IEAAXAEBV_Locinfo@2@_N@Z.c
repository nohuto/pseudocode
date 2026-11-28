/*
 * XREFs of ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802721FC
 * Callers:
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x180021130 (-_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??0?$numpunct@D@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x1802654F4 (--0-$numpunct@D@std@@QEAA@AEBV_Locinfo@1@_K_N@Z.c)
 * Callees:
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x18012ECF4 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18025C43C (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 */

_BYTE *__fastcall std::numpunct<char>::_Init(__int64 a1, std::_Locinfo *a2, char a3)
{
  struct lconv *v6; // rdi
  CHAR *grouping; // r14
  _BYTE *result; // rax
  struct _Cvtvec v9; // [rsp+28h] [rbp-50h] BYREF

  v6 = localeconv();
  std::_Locinfo::_Getcvt(a2, &v9);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  try
  {
    grouping = (CHAR *)MultiByteStr;
    if ( !a3 )
      grouping = v6->grouping;
    std::_Locinfo::_Getcvt(a2, &v9);
    *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(grouping);
    *(_QWORD *)(a1 + 32) = std::_Maklocstr<char>("false");
    result = std::_Maklocstr<char>("true");
    *(_QWORD *)(a1 + 40) = result;
  }
  catch ( ... )
  {
    std::numpunct<char>::_Tidy(a1);
    throw;
  }
  if ( a3 )
  {
    *(_WORD *)(a1 + 24) = 11310;
  }
  else
  {
    *(_BYTE *)(a1 + 24) = *v6->decimal_point;
    result = v6->thousands_sep;
    *(_BYTE *)(a1 + 25) = *result;
  }
  return result;
}
