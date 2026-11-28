/*
 * XREFs of ConvertInterfaceIndexToLuid @ 0x1C00A0788
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C00A04D0 (InternalGetIpInterfaceEntry.c)
 *     IpIpsProviderAttachToInterface @ 0x1C01705C0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0170930 (IpIpsProviderDetachFromInterface.c)
 *     InternalGetIfEntry2Ex @ 0x1C019CF3C (InternalGetIfEntry2Ex.c)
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
