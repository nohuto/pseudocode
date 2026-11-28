/*
 * XREFs of GetFlagsField @ 0x1C00961B4
 * Callers:
 *     CheckAcceptBypass @ 0x1C007B6CC (CheckAcceptBypass.c)
 *     BuildEnumConditions @ 0x1C0095978 (BuildEnumConditions.c)
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFlagsField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 <= 42 )
  {
    if ( a1 == 42 )
      return 6LL;
    if ( a1 > 20 )
    {
      if ( a1 <= 32 )
      {
        if ( a1 != 32 )
        {
          if ( a1 == 22 )
            return 6LL;
          if ( a1 != 24 && a1 != 26 )
          {
            if ( a1 == 28 || a1 == 30 )
              return 18LL;
            return 0xFFFFFFFFLL;
          }
        }
      }
      else
      {
        if ( a1 == 36 )
          return 8LL;
        if ( a1 != 34 )
        {
          if ( a1 == 38 )
            return 8LL;
          if ( a1 != 40 )
            return 0xFFFFFFFFLL;
          return 6LL;
        }
      }
      return 10LL;
    }
    if ( a1 == 20 )
      return 6LL;
    if ( a1 > 11 )
    {
      if ( a1 < 16 )
        return 9LL;
      if ( a1 == 16 || a1 == 18 )
        return 10LL;
    }
    else
    {
      if ( a1 >= 10 )
        return 9LL;
      if ( a1 >= 0 )
      {
        result = 6LL;
        if ( a1 <= 4 || a1 == 6 )
          return result;
        if ( (unsigned int)(a1 - 8) <= 1 )
          return 9LL;
      }
    }
    return 0xFFFFFFFFLL;
  }
  if ( a1 > 66 )
  {
    if ( a1 == 67 )
      return 9LL;
    if ( a1 != 68 && a1 != 69 )
    {
      if ( a1 != 70 && a1 != 71 )
      {
        if ( a1 == 74 || a1 == 75 )
          return 12LL;
        if ( (unsigned int)(a1 - 76) < 2 )
          return 15LL;
        return 0xFFFFFFFFLL;
      }
      return 8LL;
    }
    return 6LL;
  }
  if ( a1 == 66 )
    return 9LL;
  if ( a1 > 54 )
  {
    if ( a1 == 62 || a1 == 63 )
      return 7LL;
    if ( (unsigned int)(a1 - 64) > 1 )
      return 0xFFFFFFFFLL;
    return 9LL;
  }
  if ( a1 == 54 )
    return 15LL;
  if ( a1 != 44 && a1 != 46 )
  {
    if ( a1 != 48 && a1 != 50 )
    {
      if ( a1 == 52 )
        return 15LL;
      return 0xFFFFFFFFLL;
    }
    return 12LL;
  }
  return 11LL;
}
