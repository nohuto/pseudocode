/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C0210AC0
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C017FF8C (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0222F54 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C022759C (IPSecResponderCreateSPIHndlr.c)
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
