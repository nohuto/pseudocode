/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C0088A40
 * Callers:
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C007A9C0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0088A20 (TcpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIpInterfaceEntry @ 0x1C009C39C (InternalGetIpInterfaceEntry.c)
 *     InternalGetIfEntry2 @ 0x1C0194108 (InternalGetIfEntry2.c)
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
