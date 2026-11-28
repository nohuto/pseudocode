/*
 * XREFs of USBPORT_DispatchPnP @ 0x1C000B440
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000BC40 (USBPORT_FdoPnP.c)
 */

__int64 __fastcall USBPORT_DispatchPnP(__int64 a1, _IRP *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  v2 = -1;
  v3 = **(_DWORD **)(a1 + 64);
  if ( v3 == 1329874504 )
    return (unsigned int)USBPORT_FdoPnP((PVOID)a1, a2);
  if ( v3 == 1329877074 )
    return (unsigned int)USBPORT_PdoPnP((PDEVICE_OBJECT)a1, a2);
  return v2;
}
