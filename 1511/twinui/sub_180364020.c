/*
 * XREFs of sub_180364020 @ 0x180364020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180364020(__int64 a1, _QWORD *a2)
{
  _BOOL8 result; // rax

  *a2 = *(_QWORD *)(a1 + 140);
  result = 0LL;
  if ( !*(_DWORD *)(a1 + 140) )
    return *(_DWORD *)(a1 + 144) == 0;
  return result;
}
