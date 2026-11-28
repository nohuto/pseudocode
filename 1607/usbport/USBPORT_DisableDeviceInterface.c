/*
 * XREFs of USBPORT_DisableDeviceInterface @ 0x1C0037CC4
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0032CB0 (USBPORT_StopDevice.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037E40 (USBPORT_StopRootHubPdo.c)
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
