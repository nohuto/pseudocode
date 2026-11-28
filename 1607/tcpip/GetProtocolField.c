/*
 * XREFs of GetProtocolField @ 0x1C0075A48
 * Callers:
 *     BuildEnumConditions @ 0x1C0075608 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013FF78 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProtocolField(__int16 a1)
{
  if ( a1 <= 44 )
  {
    if ( a1 == 44 )
      return 5LL;
    if ( a1 > 24 )
    {
      if ( a1 == 36 )
        return 5LL;
      if ( a1 != 26 && a1 != 28 && a1 != 30 )
      {
        if ( a1 == 38 )
          return 5LL;
        return 0xFFFFFFFFLL;
      }
      return 0LL;
    }
    if ( a1 == 24 )
      return 0LL;
    if ( a1 > 15 )
    {
      if ( a1 == 16 || a1 == 18 )
        return 0LL;
    }
    else if ( a1 >= 12 )
    {
      return 0LL;
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 <= 69 )
    return 5LL;
  if ( a1 <= 71 )
    return 0xFFFFFFFFLL;
  return 2LL;
}
