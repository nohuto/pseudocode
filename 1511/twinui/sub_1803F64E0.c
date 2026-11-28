/*
 * XREFs of sub_1803F64E0 @ 0x1803F64E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180088FD4 @ 0x180088FD4 (sub_180088FD4.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 */

__int64 __fastcall sub_1803F64E0(__int64 a1)
{
  __int64 *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(volatile signed __int32 **)(a1 + 360);
  sub_180007414(&v4);
  sub_180088B08((__int64 *)v3, (__int64 *)&v4, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v4);
  sub_180088FD4(a1);
  sub_180088A04(v3);
  return 0LL;
}
