/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1C0088A90
 * Callers:
 *     NetioInterfaceChangeCallBack @ 0x1C0085580 (NetioInterfaceChangeCallBack.c)
 *     FillAddressEntry @ 0x1C0087C18 (FillAddressEntry.c)
 *     FillIpInterfaceRow @ 0x1C009C51C (FillIpInterfaceRow.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C014FE10 (WfpAlepSetBindIfListCalloutClassify.c)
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
