/*
 * XREFs of sub_180425940 @ 0x180425940
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_73 @ 0x180425FE8 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180425FE8.c)
 * Callees:
 *     sub_1800E5ED0 @ 0x1800E5ED0 (sub_1800E5ED0.c)
 */

volatile signed __int32 *__fastcall sub_180425940(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)sub_1800E5ED0(result);
  }
  return result;
}
