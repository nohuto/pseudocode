/*
 * XREFs of ?_Getcat@?$codecvt@GDH@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1802CA250
 * Callers:
 *     ??$use_facet@V?$codecvt@GDH@std@@@std@@YAAEBV?$codecvt@GDH@0@AEBVlocale@0@@Z @ 0x1801060F0 (--$use_facet@V-$codecvt@GDH@std@@@std@@YAAEBV-$codecvt@GDH@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x18026F848 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x18026FFE8 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?c_str@locale@std@@QEBAPEBDXZ @ 0x180276F6C (-c_str@locale@std@@QEBAPEBDXZ.c)
 *     ??0?$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1802C1F48 (--0-$codecvt@GDH@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::codecvt<unsigned short,char,int>::_Getcat(
        const std::locale::facet **_Ppf,
        std::locale *_Ploc)
{
  char v4; // bl
  std::codecvt<unsigned short,char,int> *v5; // rsi
  char *v6; // rax
  const std::_Locinfo *v7; // rax
  const std::locale::facet *v8; // rax
  std::_Locinfo v10; // [rsp+28h] [rbp-70h] BYREF

  v4 = 0;
  if ( _Ppf && !*_Ppf )
  {
    v5 = (std::codecvt<unsigned short,char,int> *)operator new(0x40uLL);
    if ( v5 )
    {
      v6 = (char *)std::locale::c_str(_Ploc);
      std::_Locinfo::_Locinfo(&v10, v6);
      v4 = 1;
      std::codecvt<unsigned short,char,int>::codecvt<unsigned short,char,int>(v5, v7, 0LL);
    }
    else
    {
      v8 = 0LL;
    }
    *_Ppf = v8;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo(&v10);
  }
  return 2LL;
}
