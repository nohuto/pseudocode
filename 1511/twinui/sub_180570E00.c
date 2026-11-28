/*
 * XREFs of sub_180570E00 @ 0x180570E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180570E00(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
    *a2 = *(_BYTE *)(a1 + 73);
  else
    return (unsigned int)-2147467261;
  return v2;
}
