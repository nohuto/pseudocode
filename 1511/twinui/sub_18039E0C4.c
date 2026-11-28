/*
 * XREFs of sub_18039E0C4 @ 0x18039E0C4
 * Callers:
 *     sub_1803BAB30 @ 0x1803BAB30 (sub_1803BAB30.c)
 * Callees:
 *     sub_1802C9528 @ 0x1802C9528 (sub_1802C9528.c)
 */

__int64 __fastcall sub_18039E0C4(__int64 a1)
{
  __int64 result; // rax

  sub_1802C9528(a1);
  *(_QWORD *)a1 = &off_18067E400;
  *(_QWORD *)(a1 + 16) = off_18067E4A8;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 52) = 0LL;
  *(_BYTE *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = &off_18075D798;
  *(_QWORD *)(a1 + 88) = &off_18075D798;
  *(_QWORD *)(a1 + 96) = &off_18075D798;
  result = a1;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 124) = 0LL;
  *(_QWORD *)(a1 + 132) = 0LL;
  *(_QWORD *)(a1 + 140) = 0LL;
  return result;
}
