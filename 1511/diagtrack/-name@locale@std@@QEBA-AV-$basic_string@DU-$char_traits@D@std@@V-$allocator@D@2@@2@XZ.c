/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18010B438
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18010AB48 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180018470 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::locale::name(_QWORD *a1, __int64 a2)
{
  char v3; // bl
  char v4; // bl
  void *v6[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v7[4]; // [rsp+50h] [rbp-38h] BYREF

  if ( *a1 )
  {
    std::string::string((__int64)v7);
    v3 = 2;
  }
  else
  {
    v6[3] = (void *)15;
    v6[2] = 0LL;
    LOBYTE(v6[0]) = 0;
    v3 = 1;
  }
  std::string::string(a2);
  v4 = v3 | 4;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::string::_Tidy(v7, 1, 0LL);
  }
  if ( (v4 & 1) != 0 )
    std::string::_Tidy(v6, 1, 0LL);
  return a2;
}
