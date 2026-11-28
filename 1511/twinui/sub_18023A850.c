/*
 * XREFs of sub_18023A850 @ 0x18023A850
 * Callers:
 *     sub_1802428E0 @ 0x1802428E0 (sub_1802428E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A850(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _QWORD *a5, __int64 *a6)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax

  v6 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  v8 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v8;
  *(_QWORD *)(a1 + 48) = *a5;
  *(_QWORD *)(a1 + 64) = a6[1];
  *(_QWORD *)(a1 + 72) = a6[2];
  v9 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(a1 + 56) = v9;
  result = a1;
  *(_BYTE *)(a1 + 80) = 0;
  *((_BYTE *)a6 + 24) = 1;
  return result;
}
