/*
 * XREFs of sub_180445BAC @ 0x180445BAC
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_40 @ 0x180292678 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180292678.c)
 *     unknown_libname_256 @ 0x18029359B (unknown_libname_256.c)
 *     sub_1804443CF @ 0x1804443CF (sub_1804443CF.c)
 *     unknown_libname_500 @ 0x180446977 (unknown_libname_500.c)
 * Callees:
 *     sub_180441980 @ 0x180441980 (sub_180441980.c)
 */

volatile signed __int64 *__fastcall sub_180445BAC(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)sub_180441980(result);
  }
  return result;
}
