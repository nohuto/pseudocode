/*
 * XREFs of ??0?$numpunct@D@std@@QEAA@AEBV_Locinfo@1@_K_N@Z @ 0x1803BF9DC
 * Callers:
 *     ?_Getcat@?$numpunct@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1803CE8E8 (-_Getcat@-$numpunct@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1803CED84 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::numpunct<char>::numpunct<char>(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::numpunct<char>::`vftable';
  LOBYTE(a3) = a4;
  std::numpunct<char>::_Init(a1, a2, a3);
  return a1;
}
