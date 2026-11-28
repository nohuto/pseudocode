/*
 * XREFs of HexValue @ 0x1802E3634
 * Callers:
 *     ConvertHexKeyToBuffer @ 0x1802E31D8 (ConvertHexKeyToBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall HexValue(wint_t a1)
{
  if ( iswdigit(a1) )
    return a1 - 48;
  else
    return towlower(a1) - 87;
}
