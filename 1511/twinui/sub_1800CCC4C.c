/*
 * XREFs of sub_1800CCC4C @ 0x1800CCC4C
 * Callers:
 *     sub_1800CCC80 @ 0x1800CCC80 (sub_1800CCC80.c)
 *     sub_1801023F8 @ 0x1801023F8 (sub_1801023F8.c)
 * Callees:
 *     sub_1800CCE64 @ 0x1800CCE64 (sub_1800CCE64.c)
 */

__int64 __fastcall sub_1800CCC4C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_1800CCE64(a2, a3, a4);
  return a2 + 8 * a3;
}
