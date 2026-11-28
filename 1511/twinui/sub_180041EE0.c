/*
 * XREFs of sub_180041EE0 @ 0x180041EE0
 * Callers:
 *     sub_180041D90 @ 0x180041D90 (sub_180041D90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 */

__int64 __fastcall sub_180041EE0(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  sub_180007414(&v4);
  return sub_1800421F4(a1 + 16, sub_18016B8A0, &v4);
}
