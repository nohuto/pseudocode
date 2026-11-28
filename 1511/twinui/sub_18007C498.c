/*
 * XREFs of sub_18007C498 @ 0x18007C498
 * Callers:
 *     sub_180137EBC @ 0x180137EBC (sub_180137EBC.c)
 *     sub_180138004 @ 0x180138004 (sub_180138004.c)
 * Callees:
 *     sub_180105EF0 @ 0x180105EF0 (sub_180105EF0.c)
 */

__int64 __fastcall sub_18007C498(__int64 a1)
{
  __int64 result; // rax

  sub_180105EF0();
  *(_QWORD *)a1 = off_1806026C8;
  *(_QWORD *)(a1 + 16) = off_180602660;
  *(_QWORD *)(a1 + 24) = off_1806026F0;
  *(_QWORD *)(a1 + 64) = off_1806025C0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_WORD *)(a1 + 208) = 0;
  *(_BYTE *)(a1 + 210) = 0;
  *(_QWORD *)(a1 + 212) = 0LL;
  result = a1;
  *(_OWORD *)(a1 + 192) = xmmword_1805EE448;
  return result;
}
