/*
 * XREFs of sub_180524D00 @ 0x180524D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180524A3C @ 0x180524A3C (sub_180524A3C.c)
 */

__int64 __fastcall sub_180524D00(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v3; // rdx
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  sub_180007414(&v5);
  return sub_180524A3C(a1 - 8, v3, &v5);
}
