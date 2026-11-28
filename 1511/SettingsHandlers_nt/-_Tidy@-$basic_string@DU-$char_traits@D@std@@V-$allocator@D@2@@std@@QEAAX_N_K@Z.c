/*
 * XREFs of ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800A07E4
 * Callers:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800A0588 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800A05D0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$0 @ 0x1800A06F3 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$0.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x1800A0720 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ??1invalid_operation@pplx@@UEAA@XZ @ 0x180109088 (--1invalid_operation@pplx@@UEAA@XZ.c)
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180121D10 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180125070 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18022B0E8 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 * Callees:
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1800A09E4 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

void __fastcall std::string::_Tidy(_QWORD *a1, char a2, __int64 a3)
{
  void *v5; // rsi

  if ( a2 && a1[3] >= 0x10uLL )
  {
    v5 = (void *)*a1;
    if ( a3 )
      std::char_traits<char>::copy(a1, *a1, a3);
    operator delete(v5);
  }
  a1[3] = 15LL;
  a1[2] = a3;
  *((_BYTE *)a1 + a3) = 0;
}
