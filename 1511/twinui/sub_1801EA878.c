/*
 * XREFs of sub_1801EA878 @ 0x1801EA878
 * Callers:
 *     sub_1801EA498 @ 0x1801EA498 (sub_1801EA498.c)
 * Callees:
 *     sub_1801EA7EC @ 0x1801EA7EC (sub_1801EA7EC.c)
 */

__int64 __fastcall sub_1801EA878(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1801EA7EC((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_18065C6D0;
  *(_QWORD *)(a1 + 16) = &off_18065C698;
  *(_QWORD *)(a1 + 24) = off_18065C668;
  *(_QWORD *)(a1 + 32) = off_18065C4E8;
  *(_QWORD *)(a1 + 40) = off_18065C630;
  *(_QWORD *)(a1 + 48) = off_18065C610;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 136) = 1097859072LL;
  return result;
}
