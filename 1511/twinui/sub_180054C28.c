/*
 * XREFs of sub_180054C28 @ 0x180054C28
 * Callers:
 *     sub_18004879C @ 0x18004879C (sub_18004879C.c)
 * Callees:
 *     sub_18004A63C @ 0x18004A63C (sub_18004A63C.c)
 */

__int64 __fastcall sub_180054C28(__int64 a1)
{
  __int64 result; // rax

  sub_18004A63C((_QWORD *)a1);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)a1 = &off_180608C58;
  *(_QWORD *)(a1 + 8) = off_1806004F0;
  *(_QWORD *)(a1 + 16) = off_1806004C8;
  *(_QWORD *)(a1 + 32) = off_180608D30;
  *(_QWORD *)(a1 + 40) = off_180608A88;
  *(_QWORD *)(a1 + 48) = off_180608D88;
  *(_QWORD *)(a1 + 56) = &off_180608DD8;
  *(_QWORD *)(a1 + 64) = off_180608D60;
  *(_QWORD *)(a1 + 88) = &off_180608E48;
  result = a1;
  *(_WORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 106) = 0;
  *(_OWORD *)(a1 + 108) = xmmword_18063A2B0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = -2147483638;
  *(_DWORD *)(a1 + 156) = 2;
  *(_OWORD *)(a1 + 140) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  return result;
}
