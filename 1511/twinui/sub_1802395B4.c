/*
 * XREFs of sub_1802395B4 @ 0x1802395B4
 * Callers:
 *     sub_180240D10 @ 0x180240D10 (sub_180240D10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802395B4(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 result; // rax

  v9 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v10 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v11 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v11;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_DWORD *)(a1 + 72) = *a5;
  *(_QWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 88) = *a7;
  *(_QWORD *)(a1 + 96) = *a8;
  result = a1;
  *(_DWORD *)(a1 + 104) = *a9;
  return result;
}
