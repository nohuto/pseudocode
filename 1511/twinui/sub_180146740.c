/*
 * XREFs of sub_180146740 @ 0x180146740
 * Callers:
 *     sub_1800CBE50 @ 0x1800CBE50 (sub_1800CBE50.c)
 * Callees:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 */

__int64 __fastcall sub_180146740(__int64 a1)
{
  sub_180146BB0(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL),
    **(_QWORD **)(a1 + 80),
    *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL));
  return 0LL;
}
