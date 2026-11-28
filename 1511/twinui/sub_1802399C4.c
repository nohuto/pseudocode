/*
 * XREFs of sub_1802399C4 @ 0x1802399C4
 * Callers:
 *     sub_1802409E0 @ 0x1802409E0 (sub_1802409E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802399C4(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _QWORD *a5, _DWORD *a6, _DWORD *a7)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax

  v7 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v8 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v8;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v9 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v9;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  *(_DWORD *)(a1 + 80) = *a6;
  result = a1;
  *(_DWORD *)(a1 + 84) = *a7;
  return result;
}
