/*
 * XREFs of sub_18010C4E8 @ 0x18010C4E8
 * Callers:
 *     sub_180142190 @ 0x180142190 (sub_180142190.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_1801448F4 @ 0x1801448F4 (sub_1801448F4.c)
 */

__int64 __fastcall sub_18010C4E8(__int64 a1)
{
  __int64 v2; // r11
  __int64 result; // rax

  sub_1801448F4();
  *(_QWORD *)a1 = &off_1806063A8;
  *(_QWORD *)(a1 + 8) = off_180606838;
  *(_QWORD *)(a1 + 16) = off_180607DC0;
  *(_QWORD *)(a1 + 24) = off_180607DA0;
  *(_QWORD *)(a1 + 32) = off_180607DE0;
  *(_QWORD *)(a1 + 40) = off_180606FD8;
  *(_QWORD *)(a1 + 48) = off_1806063E0;
  *(_QWORD *)(a1 + 56) = off_180607D80;
  *(_QWORD *)(a1 + 64) = off_180606418;
  *(_QWORD *)(a1 + 88) = off_180603758;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800A2D68(a1 + 104, a1 + 88, 0);
  *(_DWORD *)(a1 + 304) = v2 + 3;
  *(_DWORD *)(a1 + 308) = v2 + 3;
  *(_QWORD *)(a1 + 328) = v2;
  *(_QWORD *)(a1 + 336) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 344) = v2;
  *(_DWORD *)(a1 + 348) = v2;
  *(_QWORD *)(a1 + 352) = v2;
  *(_DWORD *)(a1 + 360) = v2;
  *(_QWORD *)(a1 + 368) = v2;
  *(_QWORD *)(a1 + 376) = v2;
  *(_QWORD *)(a1 + 384) = v2;
  return result;
}
