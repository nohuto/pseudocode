/*
 * XREFs of sub_1804D2EF4 @ 0x1804D2EF4
 * Callers:
 *     sub_1804CF6D8 @ 0x1804CF6D8 (sub_1804CF6D8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

__int64 __fastcall sub_1804D2EF4(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // esi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = sub_180264E88((void **)(a1 + 80), a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 && *(_QWORD *)(a1 + 104) != a3 )
  {
    v7 = a3;
    sub_180007414(&v7);
    v7 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a1 + 104) = a3;
    sub_180008184(&v7);
  }
  return (unsigned int)v5;
}
