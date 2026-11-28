/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C007E4A0
 * Callers:
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C007CB10 (UdpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00A04D0 (InternalGetIpInterfaceEntry.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00ACB40 (TcpGetPortPoolInCurrentCompartment.c)
 *     InternalGetIfEntry2Ex @ 0x1C019CF3C (InternalGetIfEntry2Ex.c)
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
