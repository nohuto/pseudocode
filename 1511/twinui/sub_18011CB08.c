/*
 * XREFs of sub_18011CB08 @ 0x18011CB08
 * Callers:
 *     sub_18011D098 @ 0x18011D098 (sub_18011D098.c)
 * Callees:
 *     sub_18011CD2C @ 0x18011CD2C (sub_18011CD2C.c)
 */

__int64 __fastcall sub_18011CB08(__int64 a1)
{
  sub_18011CD2C();
  *(_QWORD *)a1 = off_18060F960;
  *(_QWORD *)(a1 + 32) = off_18060F8F8;
  *(_QWORD *)(a1 + 40) = off_18060F8D8;
  *(_QWORD *)(a1 + 80) = off_18060F8B8;
  *(_QWORD *)(a1 + 88) = off_18060F870;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
