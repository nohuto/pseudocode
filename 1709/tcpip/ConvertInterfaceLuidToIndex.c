/*
 * XREFs of ConvertInterfaceLuidToIndex @ 0x1C0013C3C
 * Callers:
 *     FillIpInterfaceRow @ 0x1C0013AF8 (FillIpInterfaceRow.c)
 *     NetioAddressChangeCallBack @ 0x1C0014880 (NetioAddressChangeCallBack.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0159290 (WfpAlepSetBindIfListCalloutClassify.c)
 *     FillAddressEntry @ 0x1C01AE76C (FillAddressEntry.c)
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
