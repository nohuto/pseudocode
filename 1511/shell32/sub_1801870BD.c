/*
 * XREFs of sub_1801870BD @ 0x1801870BD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18056FBD0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1801870BD(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(a1);
  return &loc_1801DE2A0;
}
