/*
 * XREFs of USBPORT_DisableDeviceInterface @ 0x1C00376C4
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0031D60 (USBPORT_StopDevice.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037840 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall USBPORT_DisableDeviceInterface(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_DWORD *)(a1 + 60) == 2 )
  {
    result = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 960), 0);
    *(_DWORD *)(a1 + 60) = 1;
  }
  return result;
}
