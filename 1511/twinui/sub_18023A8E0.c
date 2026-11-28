/*
 * XREFs of sub_18023A8E0 @ 0x18023A8E0
 * Callers:
 *     sub_180240F00 @ 0x180240F00 (sub_180240F00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A8E0(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _DWORD *a5, _DWORD *a6, _QWORD *a7)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax

  v7 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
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
  *(_DWORD *)(a1 + 48) = *a5;
  *(_DWORD *)(a1 + 52) = *a6;
  result = a1;
  *(_QWORD *)(a1 + 56) = *a7;
  return result;
}
