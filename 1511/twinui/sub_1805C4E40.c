/*
 * XREFs of sub_1805C4E40 @ 0x1805C4E40
 * Callers:
 *     sub_1805C2E70 @ 0x1805C2E70 (sub_1805C2E70.c)
 *     sub_1805C3100 @ 0x1805C3100 (sub_1805C3100.c)
 *     sub_1805C31E4 @ 0x1805C31E4 (sub_1805C31E4.c)
 *     sub_1805C4F18 @ 0x1805C4F18 (sub_1805C4F18.c)
 *     sub_1805C4F48 @ 0x1805C4F48 (sub_1805C4F48.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 */

__int64 __fastcall sub_1805C4E40(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 4) = 0LL;
  *(_QWORD *)(a1 + 12) = 0LL;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 52) = 0LL;
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_QWORD *)(a1 + 68) = 0LL;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 96) = 1065353216LL;
  *(_DWORD *)(a1 + 104) = 0;
  *(_WORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0x1000000;
  *(_QWORD *)(a1 + 148) = 0LL;
  *(_DWORD *)(a1 + 156) = 0;
  *(_QWORD *)(a1 + 164) = 0LL;
  *(_QWORD *)(a1 + 172) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 188) = 0;
  v3 = sub_180562984(a1, a2) ? 0xFFFFFFF6 : 0;
  v5 = sub_18004C034(v4, 0);
  *(_DWORD *)(a1 + 136) = MulDiv(v3 + 50, v5, 100);
  return a1;
}
