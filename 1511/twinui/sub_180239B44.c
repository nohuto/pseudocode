/*
 * XREFs of sub_180239B44 @ 0x180239B44
 * Callers:
 *     sub_180241080 @ 0x180241080 (sub_180241080.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180239B44(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7,
        _DWORD *a8)
{
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  v8 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v10 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  v11 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v11;
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v12;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(a1 + 80) = *a6;
  sub_180007414((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 96) = a7[1];
  *(_QWORD *)(a1 + 104) = a7[2];
  v13 = *a7;
  *a7 = 0LL;
  a7[2] = 0LL;
  a7[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v13;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a7 + 24) = 1;
  result = a1;
  *(_DWORD *)(a1 + 120) = *a8;
  return result;
}
