/*
 * XREFs of GetReauthReasonField @ 0x1C01480A4
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetReauthReasonField(__int16 a1)
{
  if ( a1 == 44 || a1 == 46 )
    return 29LL;
  else
    return 28LL;
}
