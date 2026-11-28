/*
 * XREFs of sub_18003F4BC @ 0x18003F4BC
 * Callers:
 *     sub_18003F230 @ 0x18003F230 (sub_18003F230.c)
 *     sub_180524D40 @ 0x180524D40 (sub_180524D40.c)
 *     sub_180524D60 @ 0x180524D60 (sub_180524D60.c)
 *     sub_180524D80 @ 0x180524D80 (sub_180524D80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18003F40C @ 0x18003F40C (sub_18003F40C.c)
 */

__int64 __fastcall sub_18003F4BC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v8 = a4;
  sub_180007414(&v8);
  v9 = a3;
  sub_180007414(&v9);
  return sub_18003F40C(a1, a2, (__int64)&v9, (__int64)&v8);
}
