/*
 * XREFs of sub_18027DA48 @ 0x18027DA48
 * Callers:
 *     sub_18027D030 @ 0x18027D030 (sub_18027D030.c)
 *     sub_18027D220 @ 0x18027D220 (sub_18027D220.c)
 * Callees:
 *     sub_18012E1C8 @ 0x18012E1C8 (sub_18012E1C8.c)
 *     sub_18027D2DC @ 0x18027D2DC (sub_18027D2DC.c)
 */

_QWORD *__fastcall sub_18027DA48(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 *v7; // rsi
  int v8; // eax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 32;
  if ( a3 + 32 != v3 )
  {
    v7 = (__int64 *)(a3 + 24);
    do
    {
      *(_OWORD *)(v7 - 3) = *(_OWORD *)v4;
      sub_18012E1C8(v7 - 1, (__int64 *)(v4 + 16));
      v8 = *(_DWORD *)(v4 + 24);
      v4 += 32LL;
      *(_DWORD *)v7 = v8;
      v7 += 4;
    }
    while ( v4 != v3 );
  }
  sub_18027D2DC(a1, *(_QWORD *)(a1 + 8) - 32LL, *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 32LL;
  *a2 = a3;
  return a2;
}
