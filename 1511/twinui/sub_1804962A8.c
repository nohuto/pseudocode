/*
 * XREFs of sub_1804962A8 @ 0x1804962A8
 * Callers:
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_18049663C @ 0x18049663C (sub_18049663C.c)
 */

__int64 __fastcall sub_1804962A8(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 a5, _QWORD *a6)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v7;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v8 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v8;
  *((_BYTE *)a4 + 24) = 1;
  sub_18049663C(a1 + 72, a5);
  result = a1;
  *(_QWORD *)(a1 + 392) = *a6;
  return result;
}
