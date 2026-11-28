/*
 * XREFs of sub_1804526A4 @ 0x1804526A4
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_94 @ 0x180450D5E (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180450D5E.c)
 * Callees:
 *     sub_1801F2E10 @ 0x1801F2E10 (sub_1801F2E10.c)
 */

volatile signed __int32 *__fastcall sub_1804526A4(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1801F2E10(result);
  }
  return result;
}
