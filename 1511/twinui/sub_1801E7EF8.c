/*
 * XREFs of sub_1801E7EF8 @ 0x1801E7EF8
 * Callers:
 *     sub_1801E7AC8 @ 0x1801E7AC8 (sub_1801E7AC8.c)
 * Callees:
 *     sub_1801E7E64 @ 0x1801E7E64 (sub_1801E7E64.c)
 */

__int64 __fastcall sub_1801E7EF8(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1801E7E64((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_18065C230;
  *(_QWORD *)(a1 + 16) = &off_18065C1F0;
  *(_QWORD *)(a1 + 24) = off_18065C1D0;
  *(_QWORD *)(a1 + 32) = off_18065C1A8;
  *(_QWORD *)(a1 + 64) = off_18065C140;
  *(_QWORD *)(a1 + 72) = off_18065C120;
  result = a1;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
