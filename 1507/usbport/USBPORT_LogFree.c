/*
 * XREFs of USBPORT_LogFree @ 0x1C003F048
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000BC40 (USBPORT_FdoPnP.c)
 *     USBPORT_PnPAddDevice @ 0x1C0019C70 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_LogFree(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x70627375u);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 4) = 0;
  }
}
