/*
 * XREFs of sub_180267930 @ 0x180267930
 * Callers:
 *     sub_180266578 @ 0x180266578 (sub_180266578.c)
 * Callees:
 *     sub_180267434 @ 0x180267434 (sub_180267434.c)
 */

__int64 __fastcall sub_180267930(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_180267434((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180667340;
  *(_QWORD *)(a1 + 16) = &off_1806672E8;
  *(_QWORD *)(a1 + 24) = off_1806671A0;
  *(_QWORD *)(a1 + 32) = off_180667160;
  *(_QWORD *)(a1 + 40) = off_180667220;
  *(_QWORD *)(a1 + 48) = off_1806671D8;
  *(_QWORD *)(a1 + 104) = off_1806670F8;
  *(_QWORD *)(a1 + 112) = off_1806670C0;
  *(_QWORD *)(a1 + 120) = off_180667118;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  return a1;
}
