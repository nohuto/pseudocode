/*
 * XREFs of sub_1802398E0 @ 0x1802398E0
 * Callers:
 *     sub_180242B90 @ 0x180242B90 (sub_180242B90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1802398E0(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        __int64 *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 *a8)
{
  __int64 v8; // rax
  __int64 v10; // rax
  _QWORD *v11; // rcx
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
  *(_BYTE *)(a1 + 32) = 0;
  v11 = (_QWORD *)(a1 + 40);
  *((_BYTE *)a3 + 24) = 1;
  *v11 = *a4;
  sub_180007414(v11);
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v12;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 84) = *a7;
  *(_QWORD *)(a1 + 96) = a8[1];
  *(_QWORD *)(a1 + 104) = a8[2];
  v13 = *a8;
  *a8 = 0LL;
  a8[2] = 0LL;
  a8[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v13;
  result = a1;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a8 + 24) = 1;
  return result;
}
