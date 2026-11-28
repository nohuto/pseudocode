/*
 * XREFs of sub_1803F5340 @ 0x1803F5340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_1801E0484 @ 0x1801E0484 (sub_1801E0484.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 *     sub_1803F4AA0 @ 0x1803F4AA0 (sub_1803F4AA0.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

__int64 __fastcall sub_1803F5340(__int64 a1)
{
  __int64 *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(volatile signed __int32 **)(a1 + 216);
  sub_180007414(&v4);
  sub_180088B08((__int64 *)v3, (__int64 *)&v4, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v4);
  sub_1801E0484(a1);
  sub_1803F4AA0(a1);
  sub_1803F4A50(a1);
  sub_1803F4D64(a1);
  sub_180088A04(v3);
  return 0LL;
}
