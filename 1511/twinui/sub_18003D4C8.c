/*
 * XREFs of sub_18003D4C8 @ 0x18003D4C8
 * Callers:
 *     sub_180016AD8 @ 0x180016AD8 (sub_180016AD8.c)
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 *     sub_180505A30 @ 0x180505A30 (sub_180505A30.c)
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 */

__int64 __fastcall sub_18003D4C8(_QWORD *a1)
{
  *a1 = off_1805FCF70;
  sub_1800C707C(a1);
  return sub_1800C72E8(a1);
}
