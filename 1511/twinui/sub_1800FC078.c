/*
 * XREFs of sub_1800FC078 @ 0x1800FC078
 * Callers:
 *     sub_1800FBDC0 @ 0x1800FBDC0 (sub_1800FBDC0.c)
 * Callees:
 *     sub_1800FC340 @ 0x1800FC340 (sub_1800FC340.c)
 */

__int64 __fastcall sub_1800FC078(__int64 a1)
{
  sub_1800FC340();
  *(_QWORD *)a1 = &off_1805F75E0;
  *(_QWORD *)(a1 + 64) = off_1805F7590;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_BYTE *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return a1;
}
