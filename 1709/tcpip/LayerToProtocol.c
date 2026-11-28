/*
 * XREFs of LayerToProtocol @ 0x1C0148A30
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToProtocol(unsigned __int16 a1)
{
  if ( a1 != 20 && a1 != 22 )
  {
    if ( a1 == 32 )
      return 1LL;
    if ( a1 == 34 )
      return 58LL;
    if ( a1 != 40 && a1 != 42 && (a1 <= 0x45u || a1 > 0x47u) )
      return 0LL;
  }
  return 6LL;
}
