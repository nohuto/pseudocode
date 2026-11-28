/*
 * XREFs of LayerToProtocol @ 0x1C005F470
 * Callers:
 *     IndicateDropAudit @ 0x1C005D430 (IndicateDropAudit.c)
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToProtocol(unsigned __int16 a1)
{
  if ( a1 == 32 )
    return 1LL;
  if ( a1 == 34 )
    return 58LL;
  if ( a1 == 20 || a1 == 22 || a1 == 40 || a1 == 42 || a1 > 0x45u && a1 <= 0x47u )
    return 6LL;
  return 0LL;
}
