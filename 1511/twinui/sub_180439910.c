/*
 * XREFs of sub_180439910 @ 0x180439910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180439910(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 72) = sub_1801F3FC0();
  return &loc_180439907;
}
