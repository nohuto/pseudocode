/*
 * XREFs of sub_1804D6640 @ 0x1804D6640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_1804D3BE0 @ 0x1804D3BE0 (sub_1804D3BE0.c)
 *     sub_1804D4BB4 @ 0x1804D4BB4 (sub_1804D4BB4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804D6640(__int64 a1, __int128 *a2, int a3, __int64 a4)
{
  unsigned int v8; // edi
  __int128 v9; // xmm0
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v8 = 1;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 40), &v11);
  sub_1804D4BB4(&v15, (__int64 *)(a1 + 48));
  sub_180141DD8(&v11);
  if ( v15 )
  {
    v9 = *a2;
    v13 = a3;
    v14 = a4;
    v12 = v9;
    v8 = sub_1804D3BE0(v15, &v12);
  }
  sub_1805CC804(&v15);
  return v8;
}
