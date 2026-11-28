/*
 * XREFs of sub_180239CBC @ 0x180239CBC
 * Callers:
 *     sub_1802405B0 @ 0x1802405B0 (sub_1802405B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180239CBC(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax

  v6 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v8 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v8;
  v9 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v9;
  *(_QWORD *)(a1 + 48) = *a5;
  sub_180007414((_QWORD *)(a1 + 48));
  result = a1;
  *(_DWORD *)(a1 + 56) = *a6;
  return result;
}
