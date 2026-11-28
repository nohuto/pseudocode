/*
 * XREFs of sub_1801F9AE0 @ 0x1801F9AE0
 * Callers:
 *     sub_1801F7B14 @ 0x1801F7B14 (sub_1801F7B14.c)
 * Callees:
 *     sub_1801F945C @ 0x1801F945C (sub_1801F945C.c)
 */

__int64 __fastcall sub_1801F9AE0(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1801F945C((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_180660198;
  *(_QWORD *)(a1 + 16) = &off_18065DD78;
  *(_QWORD *)(a1 + 24) = off_18065EB70;
  *(_QWORD *)(a1 + 32) = off_18065E918;
  *(_QWORD *)(a1 + 40) = off_18065F798;
  *(_QWORD *)(a1 + 48) = off_18065DC98;
  *(_QWORD *)(a1 + 104) = off_18065F950;
  *(_QWORD *)(a1 + 112) = off_1806603E8;
  *(_QWORD *)(a1 + 120) = off_18065F990;
  result = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  return result;
}
