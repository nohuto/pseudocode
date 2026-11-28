/*
 * XREFs of sub_1801E7528 @ 0x1801E7528
 * Callers:
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     sub_1802E70FC @ 0x1802E70FC (sub_1802E70FC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801E7528(_DWORD *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*a1 && !a1[1] && !a1[2] )
    return a1[3] == 0;
  return result;
}
