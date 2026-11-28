/*
 * XREFs of sub_1801F9990 @ 0x1801F9990
 * Callers:
 *     sub_1801F78BC @ 0x1801F78BC (sub_1801F78BC.c)
 * Callees:
 *     sub_1801F92FC @ 0x1801F92FC (sub_1801F92FC.c)
 */

__int64 __fastcall sub_1801F9990(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1801F92FC((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180660198;
  *(_QWORD *)(a1 + 16) = &off_18065DB50;
  *(_QWORD *)(a1 + 24) = off_18065F140;
  *(_QWORD *)(a1 + 32) = off_18065F438;
  *(_QWORD *)(a1 + 40) = off_18065E070;
  *(_QWORD *)(a1 + 48) = off_18065D790;
  *(_QWORD *)(a1 + 104) = off_18065FBC0;
  *(_QWORD *)(a1 + 112) = off_18065F668;
  *(_QWORD *)(a1 + 120) = off_18065D898;
  result = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  return result;
}
