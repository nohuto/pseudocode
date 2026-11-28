/*
 * XREFs of sub_18010F110 @ 0x18010F110
 * Callers:
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010F110(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 48);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 64);
}
