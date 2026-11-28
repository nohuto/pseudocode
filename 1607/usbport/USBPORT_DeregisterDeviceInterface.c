/*
 * XREFs of USBPORT_DeregisterDeviceInterface @ 0x1C0037C9C
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_DeregisterDeviceInterface(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 60) == 1 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 960));
    *(_DWORD *)(a1 + 60) = 0;
  }
}
