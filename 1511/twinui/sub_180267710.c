/*
 * XREFs of sub_180267710 @ 0x180267710
 * Callers:
 *     sub_1802662A0 @ 0x1802662A0 (sub_1802662A0.c)
 * Callees:
 *     sub_180267224 @ 0x180267224 (sub_180267224.c)
 */

__int64 __fastcall sub_180267710(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_180267224((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180667340;
  *(_QWORD *)(a1 + 16) = &off_180667800;
  *(_QWORD *)(a1 + 24) = off_1806677C8;
  *(_QWORD *)(a1 + 32) = off_1806678A8;
  *(_QWORD *)(a1 + 40) = off_180667858;
  *(_QWORD *)(a1 + 48) = off_180667700;
  *(_QWORD *)(a1 + 104) = off_1806676E0;
  *(_QWORD *)(a1 + 112) = off_180667790;
  *(_QWORD *)(a1 + 120) = off_180667748;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
