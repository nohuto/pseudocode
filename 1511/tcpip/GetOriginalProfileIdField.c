/*
 * XREFs of GetOriginalProfileIdField @ 0x1C01375FC
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetOriginalProfileIdField(__int16 a1)
{
  if ( a1 == 44 || a1 == 46 )
    return 27LL;
  else
    return 26LL;
}
