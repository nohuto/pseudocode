/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x1C0233BDC
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C018E82C (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0236AD4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C023B1C8 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C02380E8 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C02383FC (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
