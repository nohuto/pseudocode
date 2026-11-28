/*
 * XREFs of sub_18023A958 @ 0x18023A958
 * Callers:
 *     sub_180243CE0 @ 0x180243CE0 (sub_180243CE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A958(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5, _DWORD *a6)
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
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v9 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v9;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  result = a1;
  *(_DWORD *)(a1 + 80) = *a6;
  return result;
}
