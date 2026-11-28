/*
 * XREFs of sub_1805C3460 @ 0x1805C3460
 * Callers:
 *     sub_1805C4D98 @ 0x1805C4D98 (sub_1805C4D98.c)
 * Callees:
 *     sub_1804598B4 @ 0x1804598B4 (sub_1804598B4.c)
 *     sub_1805C33B4 @ 0x1805C33B4 (sub_1805C33B4.c)
 */

__int64 __fastcall sub_1805C3460(__int64 a1, int a2, int a3, int a4)
{
  sub_1805C33B4(a1);
  *(_DWORD *)(a1 + 40) = a3;
  *(_QWORD *)a1 = off_1806A4ED8;
  *(_QWORD *)(a1 + 8) = off_1806A4020;
  *(_QWORD *)(a1 + 16) = off_1806A42C8;
  *(_QWORD *)(a1 + 24) = off_1806A4530;
  *(_BYTE *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 52) = 31LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = a4;
  *(_QWORD *)(a1 + 92) = 0LL;
  *(_QWORD *)(a1 + 100) = 0LL;
  *(_QWORD *)(a1 + 108) = 0LL;
  *(_QWORD *)(a1 + 116) = 0LL;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 168) = a2;
  sub_1804598B4((int *)(a1 + 128), a4);
  return a1;
}
