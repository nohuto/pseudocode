/*
 * XREFs of sub_18020C420 @ 0x18020C420
 * Callers:
 *     sub_18020A3FC @ 0x18020A3FC (sub_18020A3FC.c)
 *     sub_180212ABC @ 0x180212ABC (sub_180212ABC.c)
 *     sub_1802C8700 @ 0x1802C8700 (sub_1802C8700.c)
 *     sub_18048D158 @ 0x18048D158 (sub_18048D158.c)
 *     sub_1804BB1AC @ 0x1804BB1AC (sub_1804BB1AC.c)
 *     sub_1804C0DC0 @ 0x1804C0DC0 (sub_1804C0DC0.c)
 *     sub_1804D0A18 @ 0x1804D0A18 (sub_1804D0A18.c)
 *     sub_18053FCF8 @ 0x18053FCF8 (sub_18053FCF8.c)
 *     sub_1805401C0 @ 0x1805401C0 (sub_1805401C0.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_1805925C0 @ 0x1805925C0 (sub_1805925C0.c)
 *     sub_180592C1C @ 0x180592C1C (sub_180592C1C.c)
 *     sub_180592D50 @ 0x180592D50 (sub_180592D50.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18020C420(void *a1)
{
  return LocalFree(a1) == 0LL;
}
