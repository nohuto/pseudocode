/*
 * XREFs of ??0?$ctype@D@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180265094
 * Callers:
 *     ?_Getcat@?$ctype@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18027175C (-_Getcat@-$ctype@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802721C8 (-_Init@-$ctype@D@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

__int64 __fastcall std::ctype<char>::ctype<char>(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::ctype<char>::`vftable';
  std::ctype<char>::_Init();
  return a1;
}
