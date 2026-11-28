/*
 * XREFs of sub_1800D29C4 @ 0x1800D29C4
 * Callers:
 *     sub_1800D0BBC @ 0x1800D0BBC (sub_1800D0BBC.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_180143B38 @ 0x180143B38 (sub_180143B38.c)
 */

__int64 __fastcall sub_1800D29C4(__int64 a1)
{
  __int64 result; // rax

  sub_180143B38();
  *(_QWORD *)a1 = off_1805F3C50;
  *(_QWORD *)(a1 + 24) = off_1805F3C98;
  *(_QWORD *)(a1 + 56) = off_1805F3CC0;
  *(_QWORD *)(a1 + 64) = off_1805F3D28;
  *(_QWORD *)(a1 + 104) = off_1805F3D48;
  *(_QWORD *)(a1 + 112) = off_1805F3D78;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 176));
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  SetRectEmpty((LPRECT)(a1 + 136));
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return result;
}
