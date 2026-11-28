/*
 * XREFs of sub_180145648 @ 0x180145648
 * Callers:
 *     sub_1800EA7E0 @ 0x1800EA7E0 (sub_1800EA7E0.c)
 *     sub_1800EAF60 @ 0x1800EAF60 (sub_1800EAF60.c)
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 *     sub_18022E170 @ 0x18022E170 (sub_18022E170.c)
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 *     sub_1802300FC @ 0x1802300FC (sub_1802300FC.c)
 *     sub_180230670 @ 0x180230670 (sub_180230670.c)
 *     sub_1802308C4 @ 0x1802308C4 (sub_1802308C4.c)
 *     sub_180231140 @ 0x180231140 (sub_180231140.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180145648(void **a1, void *a2)
{
  if ( a2 != *a1 )
  {
    operator delete[](*a1);
    *a1 = a2;
  }
}
