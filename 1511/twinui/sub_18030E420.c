/*
 * XREFs of sub_18030E420 @ 0x18030E420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 */

bool __fastcall sub_18030E420(__int64 a1)
{
  return sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8) + 232LL)) != 0;
}
