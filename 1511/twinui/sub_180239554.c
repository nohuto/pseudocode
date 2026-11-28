/*
 * XREFs of sub_180239554 @ 0x180239554
 * Callers:
 *     sub_180240820 @ 0x180240820 (sub_180240820.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180239554(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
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
  result = a1;
  *(_DWORD *)(a1 + 48) = *a5;
  return result;
}
