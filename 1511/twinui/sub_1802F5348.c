/*
 * XREFs of sub_1802F5348 @ 0x1802F5348
 * Callers:
 *     sub_1802F4DB0 @ 0x1802F4DB0 (sub_1802F4DB0.c)
 *     sub_1802F4FA0 @ 0x1802F4FA0 (sub_1802F4FA0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802F5348(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  return a2 >= *(_QWORD *)(a1 + 48) || a2 + a3 > *(_QWORD *)(a1 + 48);
}
