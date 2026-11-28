/*
 * XREFs of ConvertInterfaceLuidToGuid @ 0x1C0015A10
 * Callers:
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertInterfaceLuidToGuid(const NET_LUID *InterfaceLuid, GUID *InterfaceGuid)
{
  NTSTATUS result; // eax

  if ( !InterfaceLuid || !InterfaceGuid )
    return -1073741811;
  result = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  if ( result < 0 )
  {
    *(_QWORD *)&InterfaceGuid->Data1 = 0LL;
    *(_QWORD *)InterfaceGuid->Data4 = 0LL;
  }
  return result;
}
