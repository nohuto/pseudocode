/*
 * XREFs of sub_18023A314 @ 0x18023A314
 * Callers:
 *     sub_180240BA0 @ 0x180240BA0 (sub_180240BA0.c)
 *     sub_1802414B0 @ 0x1802414B0 (sub_1802414B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A314(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax

  v6 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v7;
  v8 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v8;
  *(_DWORD *)(a1 + 48) = *a5;
  result = a1;
  *(_DWORD *)(a1 + 52) = *a6;
  return result;
}
