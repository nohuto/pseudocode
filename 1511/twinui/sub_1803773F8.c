/*
 * XREFs of sub_1803773F8 @ 0x1803773F8
 * Callers:
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 *     sub_1803B522C @ 0x1803B522C (sub_1803B522C.c)
 * Callees:
 *     sub_180562C00 @ 0x180562C00 (sub_180562C00.c)
 */

__int64 __fastcall sub_1803773F8(void *a1, int a2, int a3)
{
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-20h]
  int v6; // [rsp+44h] [rbp-1Ch]
  __int64 v7; // [rsp+48h] [rbp-18h]
  int v8; // [rsp+50h] [rbp-10h]
  int v9; // [rsp+54h] [rbp-Ch]

  v8 = a2;
  v7 = 0LL;
  v4 = 0LL;
  v9 = a3;
  v5 = a2;
  v6 = a2;
  return sub_180562C00(a1, (__int64)&v4);
}
