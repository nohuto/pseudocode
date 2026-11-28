/*
 * XREFs of sub_1801F4009 @ 0x1801F4009
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1801F4009(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4LL);
  return &loc_1801F3FF2;
}
