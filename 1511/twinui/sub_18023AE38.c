/*
 * XREFs of sub_18023AE38 @ 0x18023AE38
 * Callers:
 *     sub_180238B18 @ 0x180238B18 (sub_180238B18.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_18023AE38(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_180663D48;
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
  *(_QWORD *)(a1 + 56) = a2[5];
  *(_DWORD *)(a1 + 64) = *((_DWORD *)a2 + 12);
  *(_DWORD *)(a1 + 68) = *((_DWORD *)a2 + 13);
  return a1;
}
