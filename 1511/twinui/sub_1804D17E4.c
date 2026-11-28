/*
 * XREFs of sub_1804D17E4 @ 0x1804D17E4
 * Callers:
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 */

__int64 __fastcall sub_1804D17E4(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *(_QWORD *)a1 != *a2 )
  {
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 5296));
    v5 = *(_QWORD *)a1;
    *(_QWORD *)a1 = v2;
    if ( v5 )
      sub_1804C2058(v5);
  }
  v6 = a2[1];
  if ( *(_QWORD *)(a1 + 8) != v6 )
  {
    v8 = a2[1];
    sub_180007414(&v8);
    v8 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    sub_180008184(&v8);
  }
  *(_BYTE *)(a1 + 16) = *((_BYTE *)a2 + 16);
  *(_BYTE *)(a1 + 17) = *((_BYTE *)a2 + 17);
  return a1;
}
