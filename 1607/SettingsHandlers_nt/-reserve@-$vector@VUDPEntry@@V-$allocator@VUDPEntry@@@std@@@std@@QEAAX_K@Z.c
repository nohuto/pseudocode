/*
 * XREFs of ?reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z @ 0x180173BA0
 * Callers:
 *     ?GetBinaryEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180172E38 (-GetBinaryEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetPlainTextEntries@UDPEngine@@IEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@3@@Z @ 0x180173060 (-GetPlainTextEntries@UDPEngine@@IEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?LoadBinaryEntries@UDPEngine@@QEAAXXZ @ 0x180173234 (-LoadBinaryEntries@UDPEngine@@QEAAXXZ.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C044 (-_Reallocate@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<UDPEntry>::reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  char *result; // rax

  v2 = a1[2] - *a1;
  result = (char *)((unsigned __int64)((unsigned __int128)(v2 * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63);
  if ( v2 / 104 < a2 )
  {
    if ( a2 > 0x276276276276276LL )
      std::_Xlength_error("vector<T> too long");
    return std::vector<UDPEntry>::_Reallocate(a1, a2);
  }
  return result;
}
