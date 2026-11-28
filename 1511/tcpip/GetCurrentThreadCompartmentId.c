/*
 * XREFs of GetCurrentThreadCompartmentId @ 0x1C008D394
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C008D050 (InternalGetIpInterfaceEntry.c)
 *     InternalGetIfEntry2 @ 0x1C0184A88 (InternalGetIfEntry2.c)
 * Callees:
 *     <none>
 */

NET_IF_COMPARTMENT_ID __stdcall GetCurrentThreadCompartmentId()
{
  NET_IF_COMPARTMENT_ID v0; // ebx
  NET_IF_COMPARTMENT_ID v2; // [rsp+60h] [rbp+8h] BYREF

  v0 = 1;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v2, 4, 0) >= 0 )
    return v2;
  return v0;
}
