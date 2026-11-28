/*
 * XREFs of sub_180053DE4 @ 0x180053DE4
 * Callers:
 *     sub_180052C40 @ 0x180052C40 (sub_180052C40.c)
 *     sub_180053008 @ 0x180053008 (sub_180053008.c)
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_180053DE4(__int64 a1, __int64 a2)
{
  sub_1800CA7D0(a2);
  return sub_1800B79AC(a1, &xmmword_18060E300, a2, 0LL);
}
