/*
 * XREFs of sub_18049616C @ 0x18049616C
 * Callers:
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 * Callees:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 */

__int64 __fastcall sub_18049616C(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v6 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v6;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a3 + 16);
  v7 = *(_QWORD *)a3;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v7;
  *(_BYTE *)(a3 + 24) = 1;
  sub_18005B47C(a1 + 64, a4, a3, (__int64)a4);
  *(_QWORD *)(a1 + 64) = off_1806955E0;
  result = a1;
  *(_BYTE *)(a1 + 384) = *a5;
  return result;
}
