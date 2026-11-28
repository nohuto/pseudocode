/*
 * XREFs of sub_1802679E8 @ 0x1802679E8
 * Callers:
 *     sub_180266650 @ 0x180266650 (sub_180266650.c)
 * Callees:
 *     sub_1802674E4 @ 0x1802674E4 (sub_1802674E4.c)
 */

__int64 __fastcall sub_1802679E8(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1802674E4((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180667340;
  *(_QWORD *)(a1 + 16) = &off_180666FD8;
  *(_QWORD *)(a1 + 24) = off_180666FA0;
  *(_QWORD *)(a1 + 32) = off_180667080;
  *(_QWORD *)(a1 + 40) = off_180667030;
  *(_QWORD *)(a1 + 48) = off_180666ED8;
  *(_QWORD *)(a1 + 104) = off_180666EB8;
  *(_QWORD *)(a1 + 112) = off_180666F68;
  *(_QWORD *)(a1 + 120) = off_180666F20;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
