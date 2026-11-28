/*
 * XREFs of sub_1800C3E90 @ 0x1800C3E90
 * Callers:
 *     sub_1800F1318 @ 0x1800F1318 (sub_1800F1318.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800C3E90(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = a3;
}
