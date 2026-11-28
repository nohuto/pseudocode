/*
 * XREFs of ??0?$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180264FC0
 * Callers:
 *     ?_Getcat@?$codecvt@GDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180271698 (-_Getcat@-$codecvt@GDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18027218C (-_Init@-$codecvt@GDH@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

__int64 __fastcall std::codecvt<unsigned short,char,int>::codecvt<unsigned short,char,int>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::codecvt<unsigned short,char,int>::`vftable';
  std::codecvt<unsigned short,char,int>::_Init();
  return a1;
}
