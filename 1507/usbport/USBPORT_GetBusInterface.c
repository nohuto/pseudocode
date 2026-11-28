/*
 * XREFs of USBPORT_GetBusInterface @ 0x1C000BAF8
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_GetBusInterfaceHubSS @ 0x1C00057F4 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusInterfaceHub @ 0x1C0006C58 (USBPORT_GetBusInterfaceHub.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x1C0006FD8 (USBPORT_GetBusMiniDumpInterface.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x1C00070BC (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_BusifGetLocationInterface @ 0x1C000833C (USBPORT_BusifGetLocationInterface.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C0009918 (USBPORT_GetBusInterfaceUSBDI.c)
 */

__int64 __fastcall USBPORT_GetBusInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _DWORD *v7; // r14
  ULONG_PTR v8; // rcx
  ULONG_PTR v9; // rcx
  ULONG_PTR v10; // rcx
  __int64 v11; // rcx
  ULONG_PTR v12; // rcx

  v3 = *(_QWORD *)(a3 + 184);
  v7 = *(_DWORD **)(v3 + 32);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusInterfaceHub(v8, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_USBDI_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusInterfaceUSBDI(a1, a2, v7, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_MINIDUMP_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusMiniDumpInterface(v9, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_SS_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusInterfaceHubSS(v10, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) == 16 )
    return USBPORT_BusifGetLocationInterface(v11, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &USB_BUS_INTERFACE_HUB_FORWARD_PROGRESS_GUID, 0x10uLL) == 16 )
    return USBPORT_GetBusForwardProgressInterface(v12, a2, a3);
  return *(unsigned int *)(a3 + 48);
}
