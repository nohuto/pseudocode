/*
 * XREFs of sub_1803BAC5C @ 0x1803BAC5C
 * Callers:
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1803BAC5C(__int64 a1, _QWORD *a2, __int64 *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v8; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_180007414((_QWORD *)a1);
  v8 = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
  *(_DWORD *)(a1 + 16) = *a4;
  result = a1;
  *(_DWORD *)(a1 + 20) = *a5;
  return result;
}
