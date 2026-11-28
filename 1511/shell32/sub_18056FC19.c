/*
 * XREFs of sub_18056FC19 @ 0x18056FC19
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18056FC19(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4LL);
  return &loc_18056FC02;
}
