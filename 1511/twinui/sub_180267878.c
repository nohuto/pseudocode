/*
 * XREFs of sub_180267878 @ 0x180267878
 * Callers:
 *     sub_1802664A0 @ 0x1802664A0 (sub_1802664A0.c)
 * Callees:
 *     sub_180267384 @ 0x180267384 (sub_180267384.c)
 */

__int64 __fastcall sub_180267878(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_180267384((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180667340;
  *(_QWORD *)(a1 + 16) = &off_180667610;
  *(_QWORD *)(a1 + 24) = off_1806676A8;
  *(_QWORD *)(a1 + 32) = off_180667668;
  *(_QWORD *)(a1 + 40) = off_180667568;
  *(_QWORD *)(a1 + 48) = off_180667520;
  *(_QWORD *)(a1 + 104) = off_1806675F0;
  *(_QWORD *)(a1 + 112) = off_1806675B8;
  *(_QWORD *)(a1 + 120) = off_180667448;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
