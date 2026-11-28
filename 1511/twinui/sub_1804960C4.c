/*
 * XREFs of sub_1804960C4 @ 0x1804960C4
 * Callers:
 *     sub_180495530 @ 0x180495530 (sub_180495530.c)
 * Callees:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 */

__int64 __fastcall sub_1804960C4(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v6 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v6;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 48) = a2[6];
  v7 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v7;
  *((_BYTE *)a2 + 56) = 1;
  sub_18005B47C(a1 + 64, a2 + 8, a3, a4);
  *(_QWORD *)(a1 + 64) = off_1806955E0;
  *(_BYTE *)(a1 + 384) = *((_BYTE *)a2 + 384);
  return a1;
}
