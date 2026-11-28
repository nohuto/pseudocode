/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1C007E4F8
 * Callers:
 *     NetioInterfaceChangeCallBack @ 0x1C007E570 (NetioInterfaceChangeCallBack.c)
 *     FillIpInterfaceRow @ 0x1C00A0644 (FillIpInterfaceRow.c)
 *     FillAddressEntry @ 0x1C00A583C (FillAddressEntry.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C014F0C0 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToIndex(const NET_LUID *InterfaceLuid, PNET_IFINDEX InterfaceIndex)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid || !InterfaceIndex )
    return 87;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  if ( result < 0 )
    *InterfaceIndex = 0;
  return result;
}
