/*
 * XREFs of sub_1801313C4 @ 0x1801313C4
 * Callers:
 *     sub_1801312EC @ 0x1801312EC (sub_1801312EC.c)
 * Callees:
 *     sub_18013165C @ 0x18013165C (sub_18013165C.c)
 */

__int64 __fastcall sub_1801313C4(__int64 a1)
{
  sub_18013165C();
  *(_QWORD *)a1 = &off_180613D08;
  *(_QWORD *)(a1 + 32) = off_180613CA0;
  *(_QWORD *)(a1 + 40) = off_180613C80;
  *(_QWORD *)(a1 + 80) = off_180613C50;
  *(_QWORD *)(a1 + 88) = off_180613C30;
  *(_QWORD *)(a1 + 96) = off_180613BE8;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  return a1;
}
