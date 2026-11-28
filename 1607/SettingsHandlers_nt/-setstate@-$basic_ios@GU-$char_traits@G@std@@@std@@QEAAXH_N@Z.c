/*
 * XREFs of ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00
 * Callers:
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1802456A0 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     _std::operator___char_std::char_traits_char__std::allocator_char____::_1_::catch$0 @ 0x18024580E (_std--operator___char_std--char_traits_char__std--allocator_char____--_1_--catch$0.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18024584C (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::catch$0 @ 0x1802459CA (_std--operator___unsigned_short_std--char_traits_unsigned_short____--_1_--catch$0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180245A08 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     _std::operator___std::char_traits_char____::_1_::catch$0 @ 0x180245B3D (_std--operator___std--char_traits_char____--_1_--catch$0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180245B7C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     _std::operator___std::char_traits_char____::_1_::catch$0_0 @ 0x180245CE7 (_std--operator___std--char_traits_char____--_1_--catch$0_0.c)
 *     ??0?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@PEAV?$basic_streambuf@DU?$char_traits@D@std@@@1@_N@Z @ 0x180263E1C (--0-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@PEAV-$basic_streambuf@DU-$char_traits@D@std.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1802687C0 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$0 @ 0x1802688ED (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___--_1_--catch$0.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x1802737F8 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x180276CBC (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180277690 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18029D7E8 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch$0 @ 0x18029D960 (_std--operator___unsigned_short_std--char_traits_unsigned_short__std--allocator_uns_ea_18029D960.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x18029DD40 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$0_0 @ 0x18029DE92 (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___-_ea_18029DE92.c)
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1802745E0 (-clear@ios_base@std@@QEAAXH_N@Z.c)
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
