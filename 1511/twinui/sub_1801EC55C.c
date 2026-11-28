/*
 * XREFs of sub_1801EC55C @ 0x1801EC55C
 * Callers:
 *     sub_1801EC254 @ 0x1801EC254 (sub_1801EC254.c)
 *     sub_1801EDDB0 @ 0x1801EDDB0 (sub_1801EDDB0.c)
 * Callees:
 *     sub_1801EC44C @ 0x1801EC44C (sub_1801EC44C.c)
 */

__int64 __fastcall sub_1801EC55C(__int64 a1)
{
  __int64 result; // rax

  sub_1801EC44C((_QWORD *)a1);
  *(_QWORD *)(a1 + 232) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 240));
  *(_QWORD *)a1 = &off_18065CD50;
  *(_QWORD *)(a1 + 8) = off_18065CD30;
  *(_QWORD *)(a1 + 16) = off_18065CCF0;
  *(_QWORD *)(a1 + 24) = off_18065CCD0;
  *(_QWORD *)(a1 + 32) = off_18065CCA8;
  *(_QWORD *)(a1 + 64) = off_18065CC50;
  *(_QWORD *)(a1 + 72) = off_18065CC18;
  *(_QWORD *)(a1 + 80) = off_18065CBD8;
  *(_QWORD *)(a1 + 88) = off_18065CB88;
  *(_QWORD *)(a1 + 96) = off_18065CB40;
  *(_QWORD *)(a1 + 152) = off_18065CB08;
  *(_QWORD *)(a1 + 160) = off_18065CAD0;
  *(_QWORD *)(a1 + 168) = off_18065CA98;
  *(_QWORD *)(a1 + 176) = off_18065CA48;
  *(_QWORD *)(a1 + 232) = off_18065CA40;
  result = a1;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  return result;
}
