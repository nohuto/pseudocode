/*
 * XREFs of HexValue @ 0x1802432D8
 * Callers:
 *     ConvertHexKeyToBuffer @ 0x180242E5C (ConvertHexKeyToBuffer.c)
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
