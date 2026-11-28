/*
 * XREFs of sub_1802D8DF4 @ 0x1802D8DF4
 * Callers:
 *     sub_1802D95FC @ 0x1802D95FC (sub_1802D95FC.c)
 * Callees:
 *     sub_1802D8CFC @ 0x1802D8CFC (sub_1802D8CFC.c)
 */

__int64 __fastcall sub_1802D8DF4(__int64 a1)
{
  __int64 result; // rax

  sub_1802D8CFC(a1);
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)a1 = off_180670698;
  *(_QWORD *)(a1 + 8) = off_180670710;
  *(_QWORD *)(a1 + 16) = off_180670540;
  *(_QWORD *)(a1 + 24) = off_180670668;
  *(_QWORD *)(a1 + 32) = off_180670830;
  *(_QWORD *)(a1 + 40) = off_180670880;
  *(_QWORD *)(a1 + 48) = off_180670738;
  *(_QWORD *)(a1 + 56) = off_1806707D8;
  *(_QWORD *)(a1 + 64) = off_180670468;
  *(_QWORD *)(a1 + 72) = off_1806704E8;
  *(_QWORD *)(a1 + 80) = off_1806702A0;
  *(_QWORD *)(a1 + 88) = off_180670438;
  *(_QWORD *)(a1 + 96) = off_180670508;
  *(_QWORD *)(a1 + 112) = off_180670530;
  result = a1;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_BYTE *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_WORD *)(a1 + 260) = 0;
  *(_BYTE *)(a1 + 262) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_WORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_WORD *)(a1 + 376) = 256;
  *(_OWORD *)(a1 + 360) = xmmword_1805EE448;
  return result;
}
