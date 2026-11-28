/*
 * XREFs of sub_180239FA0 @ 0x180239FA0
 * Callers:
 *     sub_180237720 @ 0x180237720 (sub_180237720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180239FA0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v2 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 196));
  *(_QWORD *)(a1 + 16) = a2[2];
  *(_QWORD *)(a1 + 24) = a2[3];
  v3 = a2[1];
  a2[1] = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a2 + 32) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 56) = a2[7];
  *(_QWORD *)(a1 + 64) = a2[8];
  v4 = a2[6];
  a2[6] = 0LL;
  a2[8] = 0LL;
  a2[7] = 0LL;
  *(_QWORD *)(a1 + 48) = v4;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a2 + 72) = 1;
  *(_QWORD *)(a1 + 88) = a2[11];
  *(_QWORD *)(a1 + 96) = a2[12];
  v5 = a2[10];
  a2[10] = 0LL;
  a2[12] = 0LL;
  a2[11] = 0LL;
  *(_QWORD *)(a1 + 80) = v5;
  *(_BYTE *)(a1 + 104) = 0;
  *((_BYTE *)a2 + 104) = 1;
  *(_QWORD *)(a1 + 120) = a2[15];
  *(_QWORD *)(a1 + 128) = a2[16];
  v6 = a2[14];
  a2[14] = 0LL;
  a2[16] = 0LL;
  a2[15] = 0LL;
  *(_QWORD *)(a1 + 112) = v6;
  *(_BYTE *)(a1 + 136) = 0;
  *((_BYTE *)a2 + 136) = 1;
  *(_DWORD *)(a1 + 144) = *((_DWORD *)a2 + 36);
  return a1;
}
