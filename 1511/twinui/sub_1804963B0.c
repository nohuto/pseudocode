/*
 * XREFs of sub_1804963B0 @ 0x1804963B0
 * Callers:
 *     sub_1804954B0 @ 0x1804954B0 (sub_1804954B0.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18049663C @ 0x18049663C (sub_18049663C.c)
 */

__int64 __fastcall sub_1804963B0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18061E770;
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 16) = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 56) = a2[5];
  *(_QWORD *)(a1 + 64) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 48) = v5;
  *((_BYTE *)a2 + 56) = 1;
  sub_18049663C(a1 + 80, a2 + 8);
  *(_BYTE *)(a1 + 400) = *((_BYTE *)a2 + 384);
  return a1;
}
