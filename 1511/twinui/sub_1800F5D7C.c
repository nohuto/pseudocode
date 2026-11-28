/*
 * XREFs of sub_1800F5D7C @ 0x1800F5D7C
 * Callers:
 *     sub_1800F90C0 @ 0x1800F90C0 (sub_1800F90C0.c)
 * Callees:
 *     sub_1800FA270 @ 0x1800FA270 (sub_1800FA270.c)
 */

__int64 __fastcall sub_1800F5D7C(__int64 a1, int a2)
{
  sub_1800FA270();
  *(_QWORD *)a1 = off_1806011F8;
  *(_QWORD *)(a1 + 16) = off_180601120;
  *(_QWORD *)(a1 + 24) = off_180601228;
  *(_QWORD *)(a1 + 32) = off_180601190;
  *(_QWORD *)(a1 + 40) = off_1806011C8;
  *(_QWORD *)(a1 + 48) = off_180601250;
  *(_QWORD *)(a1 + 56) = off_180601278;
  *(_QWORD *)(a1 + 64) = off_180601298;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 160) = -1;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 128) = a2;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 188) = -1;
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 196) = 0x80000000;
  *(_DWORD *)(a1 + 192) = 0x80000000;
  return a1;
}
