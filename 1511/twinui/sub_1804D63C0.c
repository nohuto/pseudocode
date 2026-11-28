/*
 * XREFs of sub_1804D63C0 @ 0x1804D63C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_1804D3E5C @ 0x1804D3E5C (sub_1804D3E5C.c)
 *     sub_1804D4BB4 @ 0x1804D4BB4 (sub_1804D4BB4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804D63C0(__int64 a1, __int128 *a2)
{
  unsigned int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = 1;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 40), &v8);
  sub_1804D4BB4(&v7, (__int64 *)(a1 + 48));
  sub_180141DD8(&v8);
  if ( v7 )
  {
    v6 = *a2;
    v4 = sub_1804D3E5C(v7, &v6);
  }
  sub_1805CC804(&v7);
  return v4;
}
