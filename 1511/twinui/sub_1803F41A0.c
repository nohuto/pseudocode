/*
 * XREFs of sub_1803F41A0 @ 0x1803F41A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_18006B2C0 @ 0x18006B2C0 (sub_18006B2C0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 */

void __fastcall sub_1803F41A0(__int64 a1)
{
  __int64 *v2[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(volatile signed __int32 **)(a1 + 216);
  sub_180007414(&v3);
  sub_180088B08((__int64 *)v2, (__int64 *)&v3, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v3);
  if ( !*(_BYTE *)(a1 + 64) )
  {
    sub_18006B2C0(a1);
    sub_180065C08(a1, 0, 0LL);
  }
  sub_180088A04(v2);
}
