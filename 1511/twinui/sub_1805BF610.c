/*
 * XREFs of sub_1805BF610 @ 0x1805BF610
 * Callers:
 *     sub_180170F60 @ 0x180170F60 (sub_180170F60.c)
 * Callees:
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 */

bool __fastcall sub_1805BF610(int a1, int a2)
{
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  return (int)sub_1805C28A8(a1, a2, (unsigned int)&v3, 0, 0LL) >= 0;
}
