/*
 * XREFs of sub_18023A188 @ 0x18023A188
 * Callers:
 *     sub_1802377B8 @ 0x1802377B8 (sub_1802377B8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18023A188(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  __int64 v6; // rax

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
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v5;
  *((_BYTE *)a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = a2[6];
  *(_QWORD *)(a1 + 56) = a2[7];
  v6 = a2[5];
  a2[5] = 0LL;
  a2[7] = 0LL;
  a2[6] = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v6;
  *((_BYTE *)a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = a2[9];
  sub_180007414((_QWORD *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = a2[10];
  *(_DWORD *)(a1 + 88) = *((_DWORD *)a2 + 22);
  *(_QWORD *)(a1 + 96) = a2[12];
  sub_180007414((_QWORD *)(a1 + 96));
  *(_DWORD *)(a1 + 104) = *((_DWORD *)a2 + 26);
  return a1;
}
