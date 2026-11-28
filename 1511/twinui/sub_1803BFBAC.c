/*
 * XREFs of sub_1803BFBAC @ 0x1803BFBAC
 * Callers:
 *     sub_1803BFF50 @ 0x1803BFF50 (sub_1803BFF50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1803BFBAC(__int64 a1, _QWORD *a2, __int64 *a3, _DWORD *a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v9; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_180007414((_QWORD *)a1);
  v9 = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
  *(_DWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 20) = *a5;
  result = a1;
  *(_DWORD *)(a1 + 28) = *a6;
  return result;
}
