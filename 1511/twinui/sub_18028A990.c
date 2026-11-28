/*
 * XREFs of sub_18028A990 @ 0x18028A990
 * Callers:
 *     sub_18028A010 @ 0x18028A010 (sub_18028A010.c)
 *     sub_18028A19C @ 0x18028A19C (sub_18028A19C.c)
 * Callees:
 *     sub_18028BEF4 @ 0x18028BEF4 (sub_18028BEF4.c)
 */

__int64 __fastcall sub_18028A990(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  sub_18028BEF4(a1, a2, 0LL, -1LL);
  return a1;
}
