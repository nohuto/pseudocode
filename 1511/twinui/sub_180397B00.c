/*
 * XREFs of sub_180397B00 @ 0x180397B00
 * Callers:
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 * Callees:
 *     sub_18005A2D8 @ 0x18005A2D8 (sub_18005A2D8.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 *__fastcall sub_180397B00(__int64 *a1, __int64 *a2)
{
  memset(a2, 0, 0x50uLL);
  a2[5] = a1[7];
  sub_18005A2D8(a2 + 8, a1 + 6);
  a2[6] = (__int64)&pszDefault;
  return sub_180396894(a2 + 7, a1[5]);
}
