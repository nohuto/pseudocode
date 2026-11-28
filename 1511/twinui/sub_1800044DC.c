/*
 * XREFs of sub_1800044DC @ 0x1800044DC
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 */

__int64 __fastcall sub_1800044DC(_QWORD *a1)
{
  *a1 = off_1805ECF98;
  sub_18010CB10();
  return sub_18010CCB0(a1);
}
