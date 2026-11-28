/*
 * XREFs of sub_1804D6160 @ 0x1804D6160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_1804D3D30 @ 0x1804D3D30 (sub_1804D3D30.c)
 *     sub_1804D4BB4 @ 0x1804D4BB4 (sub_1804D4BB4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804D6160(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v6 = 1;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 40), &v10);
  sub_1804D4BB4(&v9, (__int64 *)(a1 + 48));
  sub_180141DD8(&v10);
  if ( v9 )
  {
    *(_QWORD *)&v8 = a2;
    DWORD2(v8) = a3;
    v6 = sub_1804D3D30(v9, &v8);
  }
  sub_1805CC804(&v9);
  return v6;
}
