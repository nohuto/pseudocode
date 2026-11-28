/*
 * XREFs of GetCurrentProfileIdField @ 0x1C013F8E0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C013FA38 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentProfileIdField(__int16 a1)
{
  if ( a1 == 44 || a1 == 46 )
    return 28LL;
  else
    return 27LL;
}
