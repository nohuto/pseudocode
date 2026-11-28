/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C009C658
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C009C39C (InternalGetIpInterfaceEntry.c)
 *     IpIpsProviderAttachToInterface @ 0x1C016B3F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016B720 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2 @ 0x1C0194108 (InternalGetIfEntry2.c)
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
