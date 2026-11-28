/*
 * XREFs of sub_1801F9A38 @ 0x1801F9A38
 * Callers:
 *     sub_1801F79E8 @ 0x1801F79E8 (sub_1801F79E8.c)
 * Callees:
 *     sub_1801F93AC @ 0x1801F93AC (sub_1801F93AC.c)
 */

__int64 __fastcall sub_1801F9A38(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1801F93AC((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180660198;
  *(_QWORD *)(a1 + 16) = &off_18065F6E8;
  *(_QWORD *)(a1 + 24) = off_18065D668;
  *(_QWORD *)(a1 + 32) = off_18065E830;
  *(_QWORD *)(a1 + 40) = off_18065DAE0;
  *(_QWORD *)(a1 + 48) = off_18065E0C0;
  *(_QWORD *)(a1 + 104) = off_18065F0B8;
  *(_QWORD *)(a1 + 112) = off_18065DE68;
  *(_QWORD *)(a1 + 120) = off_18065F4C0;
  result = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  return result;
}
