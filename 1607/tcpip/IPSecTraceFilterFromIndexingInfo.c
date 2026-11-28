/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C01FA394
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C017A0CC (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02129DC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
