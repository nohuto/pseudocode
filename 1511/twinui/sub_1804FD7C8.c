/*
 * XREFs of sub_1804FD7C8 @ 0x1804FD7C8
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F3FC0 @ 0x1801F3FC0 (sub_1801F3FC0.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1804FD7C8(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 72) = sub_1801F3FC0();
  return &loc_1804FD7BF;
}
