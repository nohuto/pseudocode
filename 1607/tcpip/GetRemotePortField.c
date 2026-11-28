/*
 * XREFs of GetRemotePortField @ 0x1C0075BD8
 * Callers:
 *     BuildEnumConditions @ 0x1C0075608 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013FF78 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRemotePortField(__int16 a1)
{
  if ( a1 <= 42 )
  {
    if ( a1 != 42 )
    {
      if ( a1 > 24 )
      {
        if ( a1 != 26 )
        {
          if ( a1 == 28 || a1 == 30 )
            return 6LL;
          return 0xFFFFFFFFLL;
        }
      }
      else if ( a1 != 24 )
      {
        if ( a1 > 15 )
        {
          if ( a1 != 16 && a1 != 18 )
            return 4LL;
        }
        else if ( a1 < 12 )
        {
          return 0xFFFFFFFFLL;
        }
      }
      return 5LL;
    }
  }
  else
  {
    if ( a1 <= 66 )
    {
      if ( a1 != 66 )
      {
        if ( a1 <= 52 || a1 == 54 || a1 > 63 )
          return 7LL;
        return 0xFFFFFFFFLL;
      }
      return 8LL;
    }
    if ( a1 == 67 )
      return 8LL;
    if ( a1 > 69 )
    {
      if ( a1 == 70 || a1 == 71 )
        return 3LL;
      return 4LL;
    }
  }
  return 0xFFFFFFFFLL;
}
