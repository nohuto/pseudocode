/*
 * XREFs of sub_18043982D @ 0x18043982D
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18043982D(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = sub_1801F3FC0();
  return &loc_180439824;
}
