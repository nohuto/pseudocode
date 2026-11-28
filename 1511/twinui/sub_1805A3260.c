/*
 * XREFs of sub_1805A3260 @ 0x1805A3260
 * Callers:
 *     sub_1805A5060 @ 0x1805A5060 (sub_1805A5060.c)
 * Callees:
 *     sub_1805A353C @ 0x1805A353C (sub_1805A353C.c)
 */

__int64 __fastcall sub_1805A3260(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a2 + 8) = sub_1805A353C(a1, *(unsigned int *)(a2 + 40));
  return 0LL;
}
