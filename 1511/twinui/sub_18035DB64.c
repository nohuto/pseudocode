/*
 * XREFs of sub_18035DB64 @ 0x18035DB64
 * Callers:
 *     sub_18035DC28 @ 0x18035DC28 (sub_18035DC28.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_18035F094 @ 0x18035F094 (sub_18035F094.c)
 */

__int64 __fastcall sub_18035DB64(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  a1[26] = a2;
  sub_1800D14D8(a1 + 28, a3);
  sub_180008134(a1 + 29, a5);
  sub_1800B2868(a1 + 30, a4);
  sub_18035F094(a1);
  return 0LL;
}
