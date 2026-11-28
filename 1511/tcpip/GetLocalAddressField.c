/*
 * XREFs of GetLocalAddressField @ 0x1C0026600
 * Callers:
 *     BuildEnumConditions @ 0x1C0023F10 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0137C84 (IndicateVetoAudit.c)
 *     FlpCpCalloutClassify @ 0x1C017DF3C (FlpCpCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalAddressField(__int16 a1)
{
  if ( a1 > 42 )
  {
    if ( a1 <= 69 )
      return 2LL;
    return 0LL;
  }
  if ( a1 == 42 )
    return 2LL;
  if ( a1 <= 20 )
    return a1 != 20 && a1 > 11;
  if ( a1 > 32 )
  {
    if ( a1 != 34 )
      return 2LL;
    return 0LL;
  }
  return a1 != 32 && a1 != 22;
}
