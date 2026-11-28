/*
 * XREFs of ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18022C580
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18022AAE0 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch$0 @ 0x18022AC7A (_std--operator___unsigned_short_std--char_traits_unsigned_short__std--allocator_uns_ea_18022AC7A.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x18022B45C (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$0 @ 0x18022B5AE (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___--_1_--catch$0.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x18022B990 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x18022BDF0 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18022BEC0 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18022BD34 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

void __fastcall std::basic_ios<unsigned short>::setstate(__int64 a1, int a2, char a3)
{
  int v3; // edx

  if ( a2 )
  {
    v3 = a2 | *(_DWORD *)(a1 + 16);
    if ( !*(_QWORD *)(a1 + 72) )
      LOBYTE(v3) = v3 | 4;
    std::ios_base::clear((std::ios_base *)a1, v3, a3);
  }
}
