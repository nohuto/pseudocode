/*
 * XREFs of sub_180463A20 @ 0x180463A20
 * Callers:
 *     sub_180463834 @ 0x180463834 (sub_180463834.c)
 * Callees:
 *     sub_180167C9C @ 0x180167C9C (sub_180167C9C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180463A20(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)a1 = off_180691798;
  *(_QWORD *)(a1 + 16) = &off_180657F20;
  *(_QWORD *)(a1 + 24) = off_180691748;
  *(_QWORD *)(a1 + 32) = off_1806916F0;
  *(_QWORD *)(a1 + 40) = off_180691728;
  sub_180167C9C(a1 + 48);
  *(_BYTE *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_BYTE *)(a1 + 304) = 0;
  *(_QWORD *)(a1 + 312) = 0LL;
  return a1;
}
