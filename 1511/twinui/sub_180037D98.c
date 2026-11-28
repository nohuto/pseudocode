/*
 * XREFs of sub_180037D98 @ 0x180037D98
 * Callers:
 *     sub_1800352FC @ 0x1800352FC (sub_1800352FC.c)
 * Callees:
 *     sub_1800355B4 @ 0x1800355B4 (sub_1800355B4.c)
 */

__int64 __fastcall sub_180037D98(__int64 a1)
{
  __int64 result; // rax

  sub_1800355B4(a1);
  *(_QWORD *)a1 = &off_1805FC208;
  *(_QWORD *)(a1 + 200) = off_1805FC1E0;
  *(_QWORD *)(a1 + 208) = off_1805FC1A0;
  *(_QWORD *)(a1 + 216) = off_1805FC158;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 272) = a1 + 200;
  result = a1;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 784) = 0LL;
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a1 + 808) = 0LL;
  *(_WORD *)(a1 + 816) = 0;
  *(_BYTE *)(a1 + 824) = 0;
  *(_QWORD *)(a1 + 832) = 0LL;
  *(_QWORD *)(a1 + 840) = 0LL;
  *(_QWORD *)(a1 + 848) = 0LL;
  *(_QWORD *)(a1 + 856) = 0LL;
  return result;
}
