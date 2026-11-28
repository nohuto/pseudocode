/*
 * XREFs of sub_18010F490 @ 0x18010F490
 * Callers:
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 *     sub_180013900 @ 0x180013900 (sub_180013900.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010F490(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 80);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 96);
}
