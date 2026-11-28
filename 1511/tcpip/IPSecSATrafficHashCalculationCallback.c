/*
 * XREFs of IPSecSATrafficHashCalculationCallback @ 0x1C01FAE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSATrafficHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSATrafficHashCalculationCallbackV4();
  else
    return IPSecSATrafficHashCalculationCallbackV6();
}
