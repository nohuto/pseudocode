/*
 * XREFs of sub_1805BF5E0 @ 0x1805BF5E0
 * Callers:
 *     sub_180170F50 @ 0x180170F50 (sub_180170F50.c)
 *     sub_1805C1AE0 @ 0x1805C1AE0 (sub_1805C1AE0.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 */

bool __fastcall sub_1805BF5E0(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return (int)sub_1805BFAB8(a1 + 64, &v3, &v4) >= 0;
}
