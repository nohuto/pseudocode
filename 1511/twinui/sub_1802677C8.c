/*
 * XREFs of sub_1802677C8 @ 0x1802677C8
 * Callers:
 *     sub_1802663CC @ 0x1802663CC (sub_1802663CC.c)
 * Callees:
 *     sub_1802672D4 @ 0x1802672D4 (sub_1802672D4.c)
 */

__int64 __fastcall sub_1802677C8(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1802672D4((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180667440;
  *(_QWORD *)(a1 + 16) = &off_1806674C8;
  *(_QWORD *)(a1 + 24) = off_180667490;
  *(_QWORD *)(a1 + 32) = off_180667398;
  *(_QWORD *)(a1 + 40) = off_180667348;
  *(_QWORD *)(a1 + 48) = off_1806673F8;
  *(_QWORD *)(a1 + 104) = off_1806673D8;
  *(_QWORD *)(a1 + 112) = off_1806672B0;
  *(_QWORD *)(a1 + 120) = off_180667270;
  result = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  return result;
}
