/*
 * XREFs of sub_180239664 @ 0x180239664
 * Callers:
 *     sub_180237414 @ 0x180237414 (sub_180237414.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180239664(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 196));
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)(a1 + 24) = a2[3];
  v4 = a2[1];
  a2[1] = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v4;
  *((_BYTE *)a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = a2[6];
  *(_QWORD *)(a1 + 56) = a2[7];
  v5 = a2[5];
  a2[5] = 0LL;
  a2[7] = 0LL;
  a2[6] = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v5;
  *((_BYTE *)a2 + 64) = 1;
  *(_QWORD *)(a1 + 80) = a2[10];
  *(_QWORD *)(a1 + 88) = a2[11];
  v6 = a2[9];
  a2[9] = 0LL;
  a2[11] = 0LL;
  a2[10] = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 72) = v6;
  *((_BYTE *)a2 + 96) = 1;
  *(_QWORD *)(a1 + 104) = a2[13];
  *(_QWORD *)(a1 + 112) = a2[14];
  sub_180007414((_QWORD *)(a1 + 112));
  return a1;
}
