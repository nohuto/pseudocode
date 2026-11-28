/*
 * XREFs of sub_18023A9E4 @ 0x18023A9E4
 * Callers:
 *     sub_180240430 @ 0x180240430 (sub_180240430.c)
 *     sub_1802437E0 @ 0x1802437E0 (sub_1802437E0.c)
 *     sub_180243980 @ 0x180243980 (sub_180243980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A9E4(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax

  v5 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v6 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v6;
  v7 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v7;
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v8 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v8;
  result = a1;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  return result;
}
