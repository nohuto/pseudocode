/*
 * XREFs of IPSecSALarvalHashCalculationCallback @ 0x1C020BEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSALarvalHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSALarvalHashCalculationCallbackV4();
  else
    return IPSecSALarvalHashCalculationCallbackV6();
}
