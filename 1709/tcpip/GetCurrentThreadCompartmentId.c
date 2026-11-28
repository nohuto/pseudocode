/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C0014A30
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C0013984 (InternalGetIpInterfaceEntry.c)
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00A3734 (TcpEnumerateListeners.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00AA780 (TcpGetPortPoolInCurrentCompartment.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C013B1A0 (UdpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AE43C (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h]

  v0 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL) >= 0 )
    return v2;
  return v0;
}
