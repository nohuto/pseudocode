/*
 * XREFs of sub_1802397FC @ 0x1802397FC
 * Callers:
 *     sub_1802374AC @ 0x1802374AC (sub_1802374AC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1802397FC(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax

  v2 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 196));
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)(a1 + 24) = a2[3];
  v5 = a2[1];
  a2[1] = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *(_QWORD *)(a1 + 8) = v5;
  *(_BYTE *)(a1 + 32) = 0;
  v6 = (_QWORD *)(a1 + 40);
  *((_BYTE *)a2 + 32) = 1;
  *v6 = a2[5];
  sub_180007414(v6);
  *(_QWORD *)(a1 + 56) = a2[7];
  *(_QWORD *)(a1 + 64) = a2[8];
  v7 = a2[6];
  a2[6] = 0LL;
  a2[8] = 0LL;
  a2[7] = 0LL;
  *(_QWORD *)(a1 + 48) = v7;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a2 + 72) = 1;
  *(_DWORD *)(a1 + 80) = *((_DWORD *)a2 + 20);
  *(_DWORD *)(a1 + 84) = *((_DWORD *)a2 + 21);
  *(_QWORD *)(a1 + 96) = a2[12];
  *(_QWORD *)(a1 + 104) = a2[13];
  v8 = a2[11];
  a2[11] = 0LL;
  a2[13] = 0LL;
  a2[12] = 0LL;
  *(_QWORD *)(a1 + 88) = v8;
  result = a1;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a2 + 112) = 1;
  return result;
}
