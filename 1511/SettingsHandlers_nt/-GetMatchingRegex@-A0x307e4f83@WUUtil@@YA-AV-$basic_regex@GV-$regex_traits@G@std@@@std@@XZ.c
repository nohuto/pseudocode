/*
 * XREFs of ?GetMatchingRegex@?A0x307e4f83@WUUtil@@YA?AV?$basic_regex@GV?$regex_traits@G@std@@@std@@XZ @ 0x1802325E4
 * Callers:
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x1802324E0 (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x18023269C (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18011AA4C (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x180123B78 (-_Reset@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall WUUtil::`anonymous namespace'::GetMatchingRegex(_QWORD *a1)
{
  InitOnceExecuteOnce(
    &WUUtil::`anonymous namespace'::initOnce,
    WUUtil::`anonymous namespace'::InitRegexesCallback,
    0LL,
    0LL);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::locale::locale((std::locale *)(a1 + 3), (const struct std::locale *)&qword_1803A5F00);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset(
    a1,
    WUUtil::`anonymous namespace'::titleMatchRegex);
  return a1;
}
