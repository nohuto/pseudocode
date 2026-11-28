/*
 * XREFs of sub_18023A094 @ 0x18023A094
 * Callers:
 *     sub_180243540 @ 0x180243540 (sub_180243540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A094(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        _DWORD *a8)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v8 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v9 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v9;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = *a4;
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v10 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v10;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(a1 + 88) = a6[1];
  *(_QWORD *)(a1 + 96) = a6[2];
  v11 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(a1 + 80) = v11;
  *(_BYTE *)(a1 + 104) = 0;
  *((_BYTE *)a6 + 24) = 1;
  *(_QWORD *)(a1 + 120) = a7[1];
  *(_QWORD *)(a1 + 128) = a7[2];
  v12 = *a7;
  *a7 = 0LL;
  a7[2] = 0LL;
  a7[1] = 0LL;
  *(_QWORD *)(a1 + 112) = v12;
  *(_BYTE *)(a1 + 136) = 0;
  *((_BYTE *)a7 + 24) = 1;
  result = a1;
  *(_DWORD *)(a1 + 144) = *a8;
  return result;
}
