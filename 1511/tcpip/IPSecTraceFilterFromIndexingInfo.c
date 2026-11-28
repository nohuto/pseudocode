/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C01E9C6C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C016D240 (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C01FD61C (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02018AC (IPSecResponderCreateSPIHndlr.c)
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
