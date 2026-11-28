/*
 * XREFs of sub_1800574C0 @ 0x1800574C0
 * Callers:
 *     sub_180056DEC @ 0x180056DEC (sub_180056DEC.c)
 * Callees:
 *     sub_180057630 @ 0x180057630 (sub_180057630.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800574C0(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_180057630(a1 + 16);
  *(_QWORD *)a1 = off_18060E928;
  *(_QWORD *)(a1 + 16) = &off_18060E8F8;
  *(_QWORD *)(a1 + 32) = off_18060E8A8;
  *(_QWORD *)(a1 + 40) = off_18060E880;
  *(_QWORD *)(a1 + 48) = off_18060E860;
  *(_QWORD *)(a1 + 56) = off_18060E840;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
