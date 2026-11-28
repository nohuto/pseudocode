/*
 * XREFs of sub_18030A8C8 @ 0x18030A8C8
 * Callers:
 *     sub_180309990 @ 0x180309990 (sub_180309990.c)
 * Callees:
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_18030A8C8(_BYTE ****a1, __int64 a2, __int64 a3)
{
  LOBYTE(a2) = ****a1;
  sub_1805A43A8(*(_QWORD *)(*(_QWORD *)a3 + 312LL), a2);
  return 1LL;
}
