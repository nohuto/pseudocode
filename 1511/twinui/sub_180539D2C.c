/*
 * XREFs of sub_180539D2C @ 0x180539D2C
 * Callers:
 *     sub_18051B870 @ 0x18051B870 (sub_18051B870.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_180539D2C(__int64 a1)
{
  char v2; // al
  unsigned int v3; // kr00_4
  __int64 result; // rax

  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 8) = -2147024875;
  *(_DWORD *)(a1 + 12) = 65538;
  *(_DWORD *)(a1 + 16) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 8) = sub_180058198(&stru_18075DEA0, 0x10002u);
  *(_DWORD *)(a1 + 100) = 1000;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_18069F308;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 96) = 3000;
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
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_WORD *)(a1 + 200) = 256;
  *(_BYTE *)(a1 + 202) = 0;
  *(_QWORD *)(a1 + 204) = 0LL;
  *(_WORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = off_18061EB98;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = off_18061EB98;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 364) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  v3 = *(_DWORD *)(a1 + 100);
  *(_BYTE *)(a1 + 408) = 0;
  result = a1;
  *(_DWORD *)(a1 + 104) = v3 / 0xFF;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 348) = 0LL;
  *(_QWORD *)(a1 + 356) = 0LL;
  return result;
}
