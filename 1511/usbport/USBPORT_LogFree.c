/*
 * XREFs of USBPORT_LogFree @ 0x1C003F2B8
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0005D40 (USBPORT_PnPAddDevice.c)
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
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
