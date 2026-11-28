/*
 * XREFs of GetLocalPortField @ 0x1C0075AB0
 * Callers:
 *     BuildEnumConditions @ 0x1C0075608 (BuildEnumConditions.c)
 *     GetFilterPortRange @ 0x1C0075C14 (GetFilterPortRange.c)
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C013FF78 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalPortField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 > 44 )
  {
    if ( a1 <= 69 )
      return 4LL;
    if ( (unsigned int)(a1 - 70) < 2 )
      return 2LL;
    else
      return 3LL;
  }
  else
  {
    if ( a1 == 44 )
      return 4LL;
    if ( a1 <= 24 )
    {
      if ( a1 == 24 )
        return 4LL;
      if ( a1 > 15 )
      {
        if ( a1 == 16 || a1 == 18 )
          return 4LL;
        return 3LL;
      }
      else
      {
        result = 4LL;
        if ( a1 < 12 )
          return 0xFFFFFFFFLL;
      }
    }
    else
    {
      if ( a1 == 26 )
        return 4LL;
      if ( a1 != 28 && a1 != 30 )
      {
        if ( a1 != 32 && a1 != 34 )
          return 4LL;
        return 0xFFFFFFFFLL;
      }
      return 5LL;
    }
  }
  return result;
}
