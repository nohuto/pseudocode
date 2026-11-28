/*
 * XREFs of sub_18007CF00 @ 0x18007CF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_18007CF00(__int64 a1)
{
  char v1; // bl

  if ( !*(_BYTE *)(a1 + 145) )
    return 0;
  v1 = 1;
  if ( GetKeyState(16) >= 0 && (GetKeyState(145) & 1) == 0 )
    return 0;
  return v1;
}
