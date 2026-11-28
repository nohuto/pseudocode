/*
 * XREFs of sub_1800B7FD0 @ 0x1800B7FD0
 * Callers:
 *     sub_18011B29C @ 0x18011B29C (sub_18011B29C.c)
 * Callees:
 *     sub_18011AE60 @ 0x18011AE60 (sub_18011AE60.c)
 */

__int64 __fastcall sub_1800B7FD0(__int64 a1)
{
  sub_18011AE60();
  *(_QWORD *)a1 = off_180607500;
  *(_QWORD *)(a1 + 32) = off_180604BD0;
  *(_QWORD *)(a1 + 40) = off_1806084C0;
  *(_QWORD *)(a1 + 80) = off_180605AF0;
  *(_QWORD *)(a1 + 104) = off_180606000;
  *(_QWORD *)(a1 + 112) = off_1806074D8;
  *(_QWORD *)(a1 + 120) = off_180607528;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  return a1;
}
