/*
 * XREFs of sub_18023A6E0 @ 0x18023A6E0
 * Callers:
 *     sub_180237980 @ 0x180237980 (sub_180237980.c)
 *     sub_180237AB4 @ 0x180237AB4 (sub_180237AB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023A6E0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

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
  *(_QWORD *)(a1 + 48) = a2[6];
  *(_QWORD *)(a1 + 56) = a2[7];
  v4 = a2[5];
  a2[5] = 0LL;
  a2[7] = 0LL;
  a2[6] = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = a2[9];
  *(_QWORD *)(a1 + 88) = a2[11];
  *(_QWORD *)(a1 + 96) = a2[12];
  v5 = a2[10];
  a2[10] = 0LL;
  a2[12] = 0LL;
  a2[11] = 0LL;
  *(_QWORD *)(a1 + 80) = v5;
  *(_BYTE *)(a1 + 104) = 0;
  *((_BYTE *)a2 + 104) = 1;
  *(_DWORD *)(a1 + 112) = *((_DWORD *)a2 + 28);
  return a1;
}
