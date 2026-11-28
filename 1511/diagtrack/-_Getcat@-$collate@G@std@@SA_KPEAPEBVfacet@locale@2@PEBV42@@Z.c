/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18010AB48
 * Callers:
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180109010 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x1800815F4 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180081788 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x1801090FC (--0-$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18010B438 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::collate<unsigned short>::_Getcat(__int64 *a1, __int64 a2)
{
  char v4; // bl
  void *v5; // rsi
  __int64 v6; // rax
  std::_Locinfo *v7; // rax
  __int64 v8; // rax
  _BYTE v10[104]; // [rsp+38h] [rbp-B0h] BYREF
  void *v11[4]; // [rsp+A0h] [rbp-48h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x20uLL);
    if ( v5 )
    {
      v6 = std::locale::name(a2, v11);
      if ( *(_QWORD *)(v6 + 24) >= 0x10uLL )
        v6 = *(_QWORD *)v6;
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, (const char *)v6);
      v4 = 3;
      v8 = std::collate<unsigned short>::collate<unsigned short>((__int64)v5, (__int64)v7, 0);
    }
    else
    {
      v8 = 0LL;
    }
    *a1 = v8;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
    }
    if ( (v4 & 1) != 0 )
      std::string::_Tidy(v11, 1, 0LL);
  }
  return 1LL;
}
