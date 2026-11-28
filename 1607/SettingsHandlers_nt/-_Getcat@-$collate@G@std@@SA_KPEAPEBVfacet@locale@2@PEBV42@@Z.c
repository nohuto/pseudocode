/*
 * XREFs of ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18012E9EC
 * Callers:
 *     ?_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z @ 0x18002C67C (-_Makeushloc@_Locimp@locale@std@@CAXAEBV_Locinfo@3@HPEAV123@PEBV23@@Z.c)
 *     ??$use_facet@V?$collate@G@std@@@std@@YAAEBV?$collate@G@0@AEBVlocale@0@@Z @ 0x180126720 (--$use_facet@V-$collate@G@std@@@std@@YAAEBV-$collate@G@0@AEBVlocale@0@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180126DD8 (--0-$collate@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x180127578 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x180127B00 (--1_Locinfo@std@@QEAA@XZ.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180131AE4 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::collate<unsigned short>::_Getcat(__int64 *a1, __int64 a2)
{
  char v4; // bl
  void *v5; // rsi
  __int64 v6; // rax
  std::_Locinfo *v7; // rax
  __int64 v8; // rax
  void *v10[13]; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v11[4]; // [rsp+A0h] [rbp-48h] BYREF

  v4 = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x20uLL);
    if ( v5 )
    {
      v6 = std::locale::name(a2, v11);
      if ( *(_QWORD *)(v6 + 24) >= 0x10uLL )
        v6 = *(_QWORD *)v6;
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, (char *)v6);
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
      std::_Locinfo::~_Locinfo(v10);
    }
    if ( (v4 & 1) != 0 )
      std::string::_Tidy(v11, 1, 0LL);
  }
  return 1LL;
}
