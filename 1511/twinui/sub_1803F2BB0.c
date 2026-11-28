/*
 * XREFs of sub_1803F2BB0 @ 0x1803F2BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 */

__int64 __fastcall sub_1803F2BB0(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  sub_180007414(&v4);
  return sub_1800421F4((__int64 *)(a1 + 16), (__int64)sub_180167710, &v4);
}
