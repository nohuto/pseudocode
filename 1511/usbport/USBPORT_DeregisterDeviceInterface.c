/*
 * XREFs of USBPORT_DeregisterDeviceInterface @ 0x1C003806C
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C000D3F0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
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
