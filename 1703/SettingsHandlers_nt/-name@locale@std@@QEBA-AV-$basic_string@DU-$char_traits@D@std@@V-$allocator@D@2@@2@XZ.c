/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800EFF04
 * Callers:
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180027294 (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180036DA8 (-_Getcat@-$collate@D@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1800E4EF8 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180115014 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000A6C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180051F14 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::locale::name(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rax
  void **v4; // rax
  char v5; // bl
  _BYTE *v6; // rdx
  char v7; // bl
  void *v9[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v10[4]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *a1;
  if ( *a1 )
  {
    v6 = *(_BYTE **)(v3 + 40);
    if ( !v6 )
      v6 = (_BYTE *)(v3 + 48);
    v4 = (void **)std::string::string(v10, v6);
    v5 = 2;
  }
  else
  {
    v9[3] = (void *)15;
    v9[2] = 0LL;
    LOBYTE(v9[0]) = 0;
    v4 = v9;
    v5 = 1;
  }
  std::string::string(a2, v4);
  v7 = v5 | 4;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    std::string::_Tidy(v10, 1, 0LL);
  }
  if ( (v7 & 1) != 0 )
    std::string::_Tidy(v9, 1, 0LL);
  return a2;
}
