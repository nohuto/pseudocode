/*
 * XREFs of GetSecurityAttributeFqbnValueField @ 0x1C013E554
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x1C013E9B8 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSecurityAttributeFqbnValueField(__int16 a1)
{
  if ( a1 > 54 )
  {
    if ( a1 == 62 || a1 == 63 )
      return 9LL;
    if ( a1 == 64 || a1 == 65 )
      return 11LL;
    if ( (unsigned int)(a1 - 66) >= 2 )
      return 8LL;
    return 12LL;
  }
  switch ( a1 )
  {
    case '6':
      return 18LL;
    case '$':
    case '&':
      return 14LL;
    case '(':
    case '*':
      return 12LL;
    case ',':
    case '.':
      return 33LL;
  }
  if ( a1 != 48 && a1 != 50 )
    return 18LL;
  return 34LL;
}
