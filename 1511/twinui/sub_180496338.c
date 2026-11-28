/*
 * XREFs of sub_180496338 @ 0x180496338
 * Callers:
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_18049663C @ 0x18049663C (sub_18049663C.c)
 */

__int64 __fastcall sub_180496338(__int64 a1, __int64 *a2, __int64 *a3, __int64 a4)
{
  __int64 v5; // rax
  __int64 v6; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v5 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v5;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a3[1];
  *(_QWORD *)(a1 + 48) = a3[2];
  v6 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v6;
  *((_BYTE *)a3 + 24) = 1;
  sub_18049663C(a1 + 64, a4);
  return a1;
}
