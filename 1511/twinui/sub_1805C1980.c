/*
 * XREFs of sub_1805C1980 @ 0x1805C1980
 * Callers:
 *     sub_180171370 @ 0x180171370 (sub_180171370.c)
 * Callees:
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C923C @ 0x1805C923C (sub_1805C923C.c)
 */

char __fastcall sub_1805C1980(__int64 a1, int a2)
{
  char v2; // bl
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v6 = 0LL;
  v5 = 0LL;
  if ( (int)sub_1805C28A8(a1, a2, (unsigned int)&v5, (unsigned int)&v6, 0LL) >= 0 )
    return sub_1805C923C(v6, v5, a1 + 108);
  return v2;
}
