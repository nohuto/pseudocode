/*
 * XREFs of sub_1803F8DB8 @ 0x1803F8DB8
 * Callers:
 *     sub_18008FC80 @ 0x18008FC80 (sub_18008FC80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 */

__int64 __fastcall sub_1803F8DB8(__int64 a1, volatile signed __int32 **a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v8; // r8
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD **)(a1 + 48);
  v4 = &v2[7 * *(_QWORD *)(a1 + 56)];
  if ( v2 == v4 )
    return 2147943568LL;
  v5 = v2 + 3;
  while ( 1 )
  {
    if ( (int)sub_1801E3FB4(v5, (__int64)a2, a2, &v9) >= 0 )
    {
      v6 = v9;
      if ( v9 < v5[1] )
        break;
    }
    v5 += 7;
    if ( v5 - 3 == v4 )
      return 2147943568LL;
  }
  sub_180008184((__int64 *)(*v5 + 8 * v9));
  v8 = v5[1];
  if ( v6 != v8 - 1 )
    memmove((void *)(*v5 + 8 * v6), (const void *)(*v5 + 8 * v6 + 8), 8 * (v8 - v6) - 8);
  --v5[1];
  return 0LL;
}
