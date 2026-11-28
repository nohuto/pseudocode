/*
 * XREFs of sub_18023AAEC @ 0x18023AAEC
 * Callers:
 *     sub_180238318 @ 0x180238318 (sub_180238318.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_18023AAEC(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_180663E60;
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 196));
  *(_QWORD *)(a1 + 32) = a2[2];
  *(_QWORD *)(a1 + 40) = a2[3];
  v5 = a2[1];
  a2[1] = 0LL;
  a2[3] = 0LL;
  a2[2] = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  *(_BYTE *)(a1 + 48) = 0;
  *((_BYTE *)a2 + 32) = 1;
  *(_QWORD *)(a1 + 64) = a2[6];
  *(_QWORD *)(a1 + 72) = a2[7];
  v6 = a2[5];
  a2[5] = 0LL;
  a2[7] = 0LL;
  a2[6] = 0LL;
  *(_QWORD *)(a1 + 56) = v6;
  *(_BYTE *)(a1 + 80) = 0;
  *((_BYTE *)a2 + 64) = 1;
  *(_DWORD *)(a1 + 88) = *((_DWORD *)a2 + 18);
  *(_QWORD *)(a1 + 96) = a2[10];
  *(_DWORD *)(a1 + 104) = *((_DWORD *)a2 + 22);
  *(_QWORD *)(a1 + 112) = a2[12];
  *(_DWORD *)(a1 + 120) = *((_DWORD *)a2 + 26);
  return a1;
}
