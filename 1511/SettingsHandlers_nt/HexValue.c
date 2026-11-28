/*
 * XREFs of HexValue @ 0x1802769C4
 * Callers:
 *     ConvertHexKeyToBuffer @ 0x180276568 (ConvertHexKeyToBuffer.c)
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
