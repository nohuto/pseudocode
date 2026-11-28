/*
 * XREFs of sub_18028FB64 @ 0x18028FB64
 * Callers:
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18028FB64(float *a1, int a2, int *a3, int *a4)
{
  int result; // eax

  *a3 = MulDiv((int)*a1, a2, 96);
  result = MulDiv((int)a1[1], a2, 96);
  *a4 = result;
  return result;
}
