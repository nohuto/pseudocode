/*
 * XREFs of sub_1803FEFB8 @ 0x1803FEFB8
 * Callers:
 *     sub_1803F9350 @ 0x1803F9350 (sub_1803F9350.c)
 *     sub_1803FFBE4 @ 0x1803FFBE4 (sub_1803FFBE4.c)
 *     sub_180400910 @ 0x180400910 (sub_180400910.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_1803FE4A4 @ 0x1803FE4A4 (sub_1803FE4A4.c)
 */

__int64 __fastcall sub_1803FEFB8(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800B55AC((__int64 *)(a1 + 8), a2);
  v6 = *(volatile signed __int32 **)(a1 + 8);
  sub_180007414(&v6);
  sub_1803FE4A4((volatile signed __int32 **)(a1 + 208), &v6, a3);
  sub_180127748(&v6);
  return 0LL;
}
