/*
 * XREFs of ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18008153C
 * Callers:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18008136C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x1800815F4 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180081690 (--0-$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180081788 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ?c_str@locale@std@@QEBAPEBDXZ @ 0x180081808 (-c_str@locale@std@@QEBAPEBDXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::ctype<unsigned short>::_Getcat(__int64 *a1, std::locale *a2)
{
  char v4; // bl
  void *v5; // rsi
  const char *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v10[104]; // [rsp+28h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x60uLL);
    if ( v5 )
    {
      v6 = std::locale::c_str(a2);
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v6);
      v4 = 1;
      v8 = std::ctype<unsigned short>::ctype<unsigned short>(v5, v7, 0LL);
    }
    else
    {
      v8 = 0LL;
    }
    *a1 = v8;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
  }
  return 2LL;
}
