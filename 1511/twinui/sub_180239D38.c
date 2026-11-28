/*
 * XREFs of sub_180239D38 @ 0x180239D38
 * Callers:
 *     sub_180242730 @ 0x180242730 (sub_180242730.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180239D38(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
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
  *(_DWORD *)(a1 + 48) = *a5;
  *(_DWORD *)(a1 + 52) = *a6;
  *(_QWORD *)(a1 + 56) = *a7;
  sub_180007414((_QWORD *)(a1 + 56));
  result = a1;
  *(_DWORD *)(a1 + 64) = *a8;
  return result;
}
