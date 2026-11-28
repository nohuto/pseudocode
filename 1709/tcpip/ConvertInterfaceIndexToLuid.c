/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C001391C
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C0013984 (InternalGetIpInterfaceEntry.c)
 *     IpIpsProviderAttachToInterface @ 0x1C017B3D0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C017B750 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AE43C (InternalGetIfEntry2Ex.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceIndexToLuid(NET_IFINDEX InterfaceIndex, PNET_LUID InterfaceLuid)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 2LL);
  if ( result < 0 )
    InterfaceLuid->Value = 0LL;
  return result;
}
